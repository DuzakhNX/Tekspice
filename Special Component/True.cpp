/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création du composant de type True
*/

#include "True.hpp"

nts::True::True(const std::string &nom) : name(nom), value(nts::True)
{
}

nts::True::~True()
{
}

void nts::True::setLink(std::size_t pin, IComponent &other, std::size_t otherPin)
{
    if ((pin - 1) != 0)
        exit(84);
    set[0].pin = std::make_pair(&other, otherPin);
}

void nts::True::setValue(Tristate val)
{
    this->value = nts::True;
}

nts::Tristate nts::True::compute(std::size_t pin)
{
    if ((pin - 1) != 0)
        exit(84);
    return this->value;
}
