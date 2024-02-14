/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création du circuit principal
*/

#include "Circuit.hpp"

nts::Circuit::Circuit()
{
}

nts::Circuit::~Circuit()
{
}

void nts::Circuit::setLink(std::size_t pin, IComponent &other, std::size_t otherPin)
{
    
}

void nts::Circuit::addComponent(const std::string &type, const std::string &name)
{
    std::unique_ptr<IComponent> comp;
    if (components.find(name) != components.end())
        exit(84);
    comp = factory.createComponent(type, name);
    components.emplace(name, std::move(comp));
}

void nts::Circuit::simulate(std::size_t tick)
{
    out->compute(1);
}
