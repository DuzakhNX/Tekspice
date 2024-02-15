/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Parsing du fichier pour création du circuit
*/

#include "Parser.hpp"
#include <string.h>
#include <regex>

nts::Parser::Parser()
{
}

nts::Parser::~Parser()
{
}

std::ifstream nts::Parser::getFile(const std::string &name)
{
    const char *ext;
    const char *fileName = name.c_str();
    std::ifstream file(fileName);
    if (!(file.is_open()))
        exit(84);
    ext = strrchr(fileName, '.');
    ext++;
    if ((strcmp(ext, "nts")) != 0)
        exit(84);
    return file;
}

void nts::Parser::remove_comment(std::string &str)
{
    std::size_t pos = str.find('#');
    if (pos != std::string::npos)
        str.erase(pos);
    else
        return;
}

void nts::Parser::remove_unwanted(std::stringstream &stream, std::string &str, std::ifstream &file)
{
    while (std::getline(file, str))
    {
        remove_comment(str);
        std::istringstream iss(str);
        std::ostringstream oss;
        std::string word;
        while (iss >> word)
        {
            oss << word << " ";
        }
        str = oss.str();
        if (str.empty())
            continue;
        str.pop_back();
        stream << str << std::endl;
    }
}

void nts::Parser::setLink(std::stringstream &file, Circuit &circuit)
{

}

void nts::Parser::createComponent(std::stringstream &filePur, Circuit &circuit)
{
    std::string line;
    std::string type;
    std::string name;
    while (std::getline(filePur, line) && (strcmp(".links:", line.c_str())) != 0)
    {
        std::istringstream iss(line);
        iss >> type;
        iss >> name;
        if (type.empty() || name.empty())
            exit(84);
        circuit.addComponent(type, name);
    }
    if ((strcmp(line.c_str(), ".links:")) != 0)
        exit(84);
    setLink(filePur, circuit);
    return;
}

void nts::Parser::parse(const std::string &name, Circuit &circuit)
{
    std::ifstream file;
    std::string str;
    std::stringstream stream;

    file = getFile(name);
    remove_unwanted(stream, str, file);
    std::getline(stream, str);
    if ((strcmp(".chipsets:", str.c_str())) == 0)
        return createComponent(stream, circuit);
    else
        exit(84);
}
