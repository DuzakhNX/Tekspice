/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Composant de type clock
*/

#include "Clock.hpp"

nts::Clock::Clock(const std::string &nom) : name(nom), value(Undefined)
{
}

nts::Clock::~Clock()
{
}

void nts::Clock::setLink(std::size_t pin, IComponent &other, std::size_t otherPin)
{
    if ((pin - 1) != 0)
        throw Errors("Pin pas bon du tout!");
    if (set[pin - 1].pin.first != nullptr)
        return;
    set[0].pin = std::make_pair(&other, otherPin);
}

void nts::Clock::setValue(Tristate val)
{
    this->value = val;
}

nts::Tristate nts::Clock::compute(std::size_t pin)
{
    Tristate val;
    if ((pin - 1) != 0)
        throw Errors("Pin pas bon du tout!");
    change++;
    val = this->value;
    if (this->value == Undefined)
        this->value = Undefined;
    else if (this->value == nts::False)
        this->value = nts::True;
    else if (this->value == nts::True)
        this->value = nts::False;
    return val;
}

void nts::Clock::display()
{
    if (change == 0)
    {
        if (value == nts::Undefined)
            std::cout << "U" << std::endl;
        else if (value == nts::False)
            std::cout << "0" << std::endl;
        else if (value == nts::True)
            std::cout << "1" << std::endl;
    }
    else
    {
        if (value == nts::Undefined)
            std::cout << "U" << std::endl;
        else if (value == nts::False)
            std::cout << "1" << std::endl;
        else if (value == nts::True)
            std::cout << "0" << std::endl;
    }
}

std::string nts::Clock::getName()
{
    return name;
}
