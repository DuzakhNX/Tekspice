/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création du composant de type output
*/

#include "Output.hpp"

nts::Output::Output(const std::string &nom) : name(nom), value(Undefined)
{
}

nts::Output::~Output()
{
}

void nts::Output::setLink(std::size_t pin, IComponent &other, std::size_t otherPin)
{
    if ((pin - 1) != 0)
        throw Errors("Pin pas bon du tout!");
    if (set[pin - 1].pin.first != nullptr)
        return;
    set[0].pin = std::make_pair(&other, otherPin);
}

nts::Tristate nts::Output::compute(std::size_t pin)
{
    if ((pin - 1) != 0)
        throw Errors("Pin pas bon du tout!");
    this->value = set[0].pin.first->compute(set[0].pin.second);
    return this->value;
}

void nts::Output::setValue(Tristate val)
{
    this->value = val;
}

void nts::Output::display()
{
    if (value == nts::Undefined)
        std::cout << "U" << std::endl;
    else if (value == nts::False)
        std::cout << "0" << std::endl;
    else if (value == nts::True)
        std::cout << "1" << std::endl;
}

std::string nts::Output::getName()
{
    return name;
}
