/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Creation de la gate de type Nand
*/

#include "Nand.hpp"

nts::Nand::Nand(const std::string &nom) : name(nom)
{
    set[0].pin = std::make_pair(nullptr, 0);
    set[1].pin = std::make_pair(nullptr, 0);
    set[2].pin = std::make_pair(nullptr, 0);
}

nts::Nand::~Nand()
{
}

void nts::Nand::setLink(std::size_t pin, IComponent &other, std::size_t otherPin)
{
    if ((pin - 1) < 0 || (pin - 1) > 2)
        throw Errors("Pin pas bon du tout!");
    if (set[pin - 1].pin.first != nullptr)
        return;
    set[pin - 1].pin.first = &other;
    set[pin - 1].pin.second = otherPin;
}

nts::Tristate nts::Nand::compute(std::size_t pin)
{
    Tristate value = Undefined;
    std::pair<std::string, std::size_t> pairn = std::make_pair(name, pin);
    if (otherVerif != 0)
        return value;
    if (pairn == verif)
        otherVerif++;
    if ((pin - 1) < 0 || (pin - 1) > 2)
        throw Errors("Pin pas bon du tout!");
    if ((pin - 1) == 2) {
        if (set[0].pin.first == nullptr || set[1].pin.first == nullptr)
            throw Errors("Une des pin input de la gate n'est pas reliée à un composant.");
        if (set[0].pin.first->compute(set[0].pin.second) == nts::False ||
            set[1].pin.first->compute(set[1].pin.second) == nts::False)
            value = nts::True;
        else if (set[0].pin.first->compute(set[0].pin.second) == nts::Undefined ||
            set[1].pin.first->compute(set[1].pin.second) == nts::Undefined)
            value = nts::Undefined;
        else
            value = nts::False;
    }
    return value;
}

std::string nts::Nand::getName()
{
    return name;
}
