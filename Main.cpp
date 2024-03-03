/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Main du programme
*/

#include "./Parsing/Parser.hpp"
using namespace nts;
int ret;
std::pair<std::string, std::size_t> verif;
int otherVerif;

int main(int ac, char **av)
{
    ret = 0;
    Parser parsing;
    Circuit circuit;
    if (ac < 2)
        return 84;
    try {
        parsing.parse(av[1], circuit);
        circuit.start();
    }
    catch (const Errors &e) {
        std::cout << e.what() << std::endl;
        return 84;
    }
    return ret;
}
