/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création du composant de type input
*/

#include "Input.hpp"

nts::Input::Input(const std::string &nom) : name(nom), value(Undefined)
{
}

nts::Input::~Input()
{
}

void nts::Input::setLink(std::size_t pin, IComponent &other, std::size_t otherPin)
{
    if ((pin - 1) != 0)
        throw Errors("Pin pas bon du tout!");
    if (set[pin - 1].pin.first != nullptr)
        return;
    set[0].pin = std::make_pair(&other, otherPin);
}

void nts::Input::setValue(Tristate val)
{
    this->value = val;
}

nts::Tristate nts::Input::compute(std::size_t pin)
{
    if ((pin - 1) != 0)
        throw Errors("Pin pas bon du tout!");
    return this->value;
}

void nts::Input::display()
{
    if (value == nts::Undefined)
        std::cout << "U" << std::endl;
    else if (value == nts::False)
        std::cout << "0" << std::endl;
    else if (value == nts::True)
        std::cout << "1" << std::endl;
}

std::string nts::Input::getName()
{
    return name;
}
