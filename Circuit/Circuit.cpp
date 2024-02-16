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

void nts::Circuit::setLink(std::string &first, std::size_t firstPin, std::string &other, std::size_t otherPin)
{
    IComponent *firstComp;
    IComponent *secondComp;

    if (components.find(first) == components.end())
        throw Errors("Composant " + first + " non trouvé!");
    if (components.find(other) == components.end())
        throw Errors("Composant " + other + " non trouvé!");
    firstComp = components[first].get();
    secondComp = components[other].get();
    firstComp->setLink(firstPin, *secondComp, otherPin);
    secondComp->setLink(otherPin, *firstComp, firstPin);
}

void nts::Circuit::addComponent(const std::string &type, const std::string &name)
{
    std::unique_ptr<IComponent> comp;
    if (components.find(name) != components.end())
        throw Errors("Un composant a déjà ce nom, désolé");
    comp = factory.createComponent(type, name);
    components.emplace(name, std::move(comp));
}

void nts::Circuit::simulate(std::size_t tick)
{
    out->compute(1);
}

void nts::Circuit::start()
{
    
}