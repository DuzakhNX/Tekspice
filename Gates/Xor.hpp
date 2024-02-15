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
        Xor(const std::string &);
        ~Xor();

    private:
        std::string name;
    };
}

#endif /* !XOR_HPP_ */
