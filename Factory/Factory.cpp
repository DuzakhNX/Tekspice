/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création des composants
*/

#include "Factory.hpp"

nts::Factory::Factory()
{
}

nts::Factory::~Factory()
{
}

std::unique_ptr<nts::IComponent> nts::Factory::createComponent(const std::string &type, const std::string &name)
{
    if (type == "input")
        return this->createInput(name);
    if (type == "output")
        return this->createOutput(name);
    if (type == "clock")
        return this->createClock(name);
    if (type == "true")
        return this->createTrue(name);
    if (type == "false")
        return this->createFalse(name);
    if (type == "and")
        return this->createAnd(name);
    if (type == "not")
        return this->createInverter(name);
    if (type == "or")
        return this->createOr(name);
    if (type == "xor")
        return this->createXor(name);
    if (type == "4001")
        return this->create4001(name);
    if (type == "4011")
        return this->create4011(name);
    if (type == "4030")
        return this->create4030(name);
    if (type == "4069")
        return this->create4069(name);
    if (type == "4071")
        return this->create4071(name);
    if (type == "4081")
        return this->create4081(name);
    // if (type == "4013")
    //     return this->create4013(name);
    // if (type == "4008")
    //     return this->create4008(name);
    // if (type == "4017")
    //     return this->create4017(name);
    // if (type == "4040")
    //     return this->create4040(name);
    // if (type == "4094")
    //     return this->create4094(name);
    // if (type == "4512")
    //     return this->create4512(name);
    if (type == "4514")
        return this->create4514(name);
    // if (type == "4801")
    //     return this->create4801(name);
    // if (type == "2716")
    //     return this->create2716(name);
    throw Errors("Type de composant non reconnu;");
}

std::unique_ptr<nts::IComponent> nts::Factory::createInput(const std::string &name) const
{
    IComponent *comp = new Input(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::createTrue(const std::string &name) const
{
    IComponent *comp = new Truec(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::createFalse(const std::string &name) const
{
    IComponent *comp = new Falsec(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::createOutput(const std::string &name) const
{
    IComponent *comp = new Output(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::createClock(const std::string &name) const
{
    IComponent *comp = new Clock(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::createAnd(const std::string &name) const
{
    IComponent *comp = new And(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::createInverter(const std::string &name) const
{
    IComponent *comp = new Inverter(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::createOr(const std::string &name) const
{
    IComponent *comp = new Or(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::createXor(const std::string &name) const
{
    IComponent *comp = new Xor(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::create4001(const std::string &name) const
{
    IComponent *comp = new GateComponent<Nor, 0>(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::create4011(const std::string &name) const
{
    IComponent *comp = new GateComponent<Nand, 0>(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::create4030(const std::string &name) const
{
    IComponent *comp = new GateComponent<Xor, 0>(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::create4069(const std::string &name) const
{
    IComponent *comp = new GateComponent<Inverter, 1>(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::create4071(const std::string &name) const
{
    IComponent *comp = new GateComponent<Or, 0>(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::create4081(const std::string &name) const
{
    IComponent *comp = new GateComponent<And, 0>(name);
    return std::unique_ptr<IComponent>(comp);
}

std::unique_ptr<nts::IComponent> nts::Factory::create4514(const std::string &name) const
{
    IComponent *comp = new Decoder4514(name);
    return std::unique_ptr<IComponent>(comp);
}