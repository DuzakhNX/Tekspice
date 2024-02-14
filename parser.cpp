/*
** EPITECH PROJECT, 2021
** Paradigms Seminar
** File description:
** Exercice 02
*/

#include <iostream>
#include <ostream>
#include <fstream>
#include <chrono>
#include <sstream>
#include <sys/utsname.h>
#include <ncurses.h>
#include <SFML/Graphics.hpp>

std::string chipset[24] = {"4081", "4071", "4040", "2716", "4001", "4008", "4011", "4013", "4017", "4030", "4040", "4069", "4071", "4081", "4094", "4512", "4514", "4801", "logger", "and", "not", "or", "xor"};
std::string s_component[6] = {"input", "clock", "true", "false", "output"};

std::string remove_unwanted(const std::string &str, char c)
{
    int i = 0;
    std::string new_one;
    while (str[i])
    {
        if (str[i] != c)
            new_one += str[i];
        i++;
    }
    return new_one;
}

std::string recongnize_chipset(std::string chip)
{
    int i = 0;
    while (i < 23)
    {
        if (!chip.find(chipset[i]))
            break;
        i++;
    }
    if (i == 23)
        return "no match";
    else
        return chipset[i];
}

std::string recongnize_scomp(std::string chip)
{
    int i = 0;
    while (i < 5)
    {
        if (!chip.find(s_component[i]))
            break;
        i++;
    }
    if (i == 5)
        return "no match";
    else
        return s_component[i];
}

void parse(const std::string &file)
{
    std::ifstream File(file);
    std::stringstream dat;

    if (File.fail())
    {
    }
    if (File.is_open())
    {
        dat << File.rdbuf();
        File.close();
    }

    size_t chip = dat.str().find(".chipsets");
    size_t link = dat.str().find(".links");
    size_t lin = dat.str().find("golgol");
    std::stringstream copy;
    std::stringstream copy2;
    std::cout << lin << std::endl;
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
    if (chip < link)
    {
        i = chip;
        j = link;
        k = 1;
    } else {
        i = link;
        j = chip;
        k = 2;
    }
    while (i < j)
    {
        if (k == 1)
            copy << dat.str()[i];
        if (k == 2)
            copy2 << dat.str()[i];
        i++;
    }
    while (j < dat.str().length())
    {
        if (k == 2)
            copy << dat.str()[j];
        if (k == 1)
            copy2 << dat.str()[j];
        j++;
    }
    std::cout << copy.str() << std::endl;
    std::cout << copy2.str() << std::endl
              << std::endl;
    std::string line;
    while (std::getline(copy, line))
    {
        if (recongnize_scomp(line) != "no match")
        {
            std::cout << line.find(" ") << "   ";
            //line = line.substr(line.find(" "));
            std::cout << "found  " << line << "------->>" << remove_unwanted(line, ' ') << std::endl;
        }
        else if (recongnize_chipset(line) != "no match")
        {
            std::cout << line.find(" ") << "   ";
            //line = line.substr(line.find(" "));
            std::cout << "found  " << line << "<<------->>" << remove_unwanted(line, ' ') << std::endl;
        }
        else
            std::cout << "not found" << line << "------->>" << recongnize_chipset(line) << std::endl;
    }
}

int main(int ac, char **av)
{
    parse(av[1]);
    return 0;
}