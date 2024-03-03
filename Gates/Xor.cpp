/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création de la gate de type Xor
*/

#include "Xor.hpp"

nts::Xor::Xor(const std::string &nom) : name(nom)
{
    set[0].pin = std::make_pair(nullptr, 0);
    set[1].pin = std::make_pair(nullptr, 0);
    set[2].pin = std::make_pair(nullptr, 0);
}

nts::Xor::~Xor()
{
}

void nts::Xor::setLink(std::size_t pin, IComponent &other, std::size_t otherPin)
{
    if ((pin - 1) < 0 || (pin - 1) > 2)
        throw Errors("Pin pas bon du tout!");
    if (set[pin - 1].pin.first != nullptr)
        return;
    set[pin - 1].pin.first = &other;
    set[pin - 1].pin.second = otherPin;
}

nts::Tristate nts::Xor::compute(std::size_t pin)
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
        if (set[0].pin.first->compute(set[0].pin.second) == nts::Undefined ||
            set[1].pin.first->compute(set[1].pin.second) == nts::Undefined)
            value = nts::Undefined;
        else if (set[0].pin.first->compute(set[0].pin.second) ==
            set[1].pin.first->compute(set[1].pin.second))
            value = nts::False;
        else
            value = nts::True;
    }
    return value;
}

std::string nts::Xor::getName()
{
    return name;
}
