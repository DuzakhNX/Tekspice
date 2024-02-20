/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Main du programme
*/

#include "./Parsing/Parser.hpp"
using namespace nts;

int main(int ac, char **av)
{
    Parser parsing;
    Circuit circuit;
    if (ac != 2)
        return 84;
    try {
        parsing.parse(av[1], circuit);
        if (circuit.outt == 0)
            throw Errors("Aucun output n'a été ajouté au circuit");
        circuit.start();
    }
    catch (const Errors &e) {
        std::cout << e.what() << std::endl;
        return 84;
    }
    return 0;
}
