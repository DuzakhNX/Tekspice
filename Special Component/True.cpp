/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création du composant de type True
*/

#include "True.hpp"

nts::Truec::Truec(const std::string &nom) : name(nom), value(nts::True)
{
}

nts::Truec::~Truec()
{
}

void nts::Truec::setLink(std::size_t pin, IComponent &other, std::size_t otherPin)
{
    if ((pin - 1) != 0)
        throw Errors("Pin pas bon du tout!");
    if (set[pin - 1].pin.first != nullptr)
        return;
    set[0].pin = std::make_pair(&other, otherPin);
}

void nts::Truec::setValue(Tristate val)
{
    this->value = val;
}

nts::Tristate nts::Truec::compute(std::size_t pin)
{
    if ((pin - 1) != 0)
        throw Errors("Pin pas bon du tout!");
    return this->value;
}

void nts::Truec::display()
{
    if (value == nts::Undefined)
        std::cout << "U" << std::endl;
    else if (value == nts::False)
        std::cout << "0" << std::endl;
    else if (value == nts::True)
        std::cout << "1" << std::endl;
}

std::string nts::Truec::getName()
{
    return name;
}
