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
        Nand(const std::string & = "");
        ~Nand();
        void setLink(std::size_t, IComponent &other, std::size_t) override;
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) {};
        std::string getName() override;
        std::string name;
    private:
        Pin set[3];
    };
}

#endif /* !NAND_HPP_ */
