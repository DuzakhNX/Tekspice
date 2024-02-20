/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création de la gate nand
*/

#ifndef NAND_HPP_
#define NAND_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class Nand : public IComponent
    {
    public:
        Nand(const std::string &);
        ~Nand();

    private:
        std::string name;
        Pin set[3];
    };
}

#endif /* !NAND_HPP_ */
