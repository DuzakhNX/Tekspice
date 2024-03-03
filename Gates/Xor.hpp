/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création de la gate and
*/

#ifndef XOR_HPP_
#define XOR_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class Xor : public IComponent
    {
    public:
        Xor(const std::string & = "");
        ~Xor();
        void setLink(std::size_t, IComponent &other, std::size_t) override;
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) {};
        std::string getName() override;
        std::string name;
    private:
        Pin set[3];
    };
}

#endif /* !XOR_HPP_ */
