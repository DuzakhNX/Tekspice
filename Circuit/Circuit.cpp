/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création du circuit principal
*/

#include "Circuit.hpp"
#include <regex>
#include <csignal>
bool stop;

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
    if (type == "output")
    {
        outt++;
        std::unique_ptr<IComponent> ut = factory.createComponent(type, name);
        out.emplace(name, std::move(ut));
    }
    else if (type == "input" || type == "clock")
    {
        std::unique_ptr<IComponent> np = factory.createComponent(type, name);
        inp.emplace(name, std::move(np));
    }
}

void nts::Circuit::simulate(std::size_t ticke)
{
    tick++;
    ticke++;
    if (outt == 0)
        throw Errors("Aucun output n'a été ajouté au circuit");
    for (const auto &pair : components)
    {
        Output *output;
        if ((output = dynamic_cast<Output *>(pair.second.get())))
        {
            output->compute(1);
        }
    }
}

void nts::Circuit::display()
{
    if (outt == 0)
    
    std::cout << "tick: " << tick << std::endl;
    std::cout << "input(s):" << std::endl;
    for (const auto &pair : inp)
    {
        Input *input;
        Clock *clock;
        if ((input = dynamic_cast<Input *>(pair.second.get())))
        {
            std::cout << "\t" << pair.first << ": ";
            input->display();
        }
        else if ((clock = dynamic_cast<Clock *>(pair.second.get())))
        {
            std::cout << "\t" << pair.first << ": ";
            clock->display();
        }
    }
    std::cout << "output(s):" << std::endl;
    for (const auto &pair : out)
    {
        Output *output;
        if ((output = dynamic_cast<Output *>(pair.second.get())))
        {
            std::cout << "\t" << pair.first << ": ";
            output->display();
        }
    }
}

void stoploop(int signal)
{
    stop = false;
}

void nts::Circuit::loop()
{
    stop = true;
    std::signal(SIGINT, stoploop);
    while (stop)
    {
        simulate(1);
        display();
    }
}

void nts::Circuit::takeCareCommand(const std::string &command)
{
    Input *input;
    Tristate val = Undefined;
    if (command == "simulate")
        simulate(1);
    else if (command == "display")
        display();
    else if (command == "loop") {
        stop = true;
        loop();
    }
    else if (command == "exit")
        exit = 1;
    else if (command.find('=') != std::string::npos)
    {
        std::size_t pos = command.find('=');
        std::string compNom = command.substr(0, pos);
        char value = command[command.size() - 1];
        if (value == '0')
            val = nts::False;
        else if (value == '1')
            val = nts::True;
        else
            throw Errors("La valeur du pin d'un input doit être 0 ou 1");
        if ((input = dynamic_cast<Input *>(components[compNom].get())))
            input->setValue(val);
        else
            throw Errors("Seul la valeur d'un input peut être modifié");
    }
    else
        throw Errors(command + " est une commande inconnue");
}

void nts::Circuit::start()
{
    std::string command;
    while (exit == 0)
    {
        std::cout << "> ";
        if (!(std::getline(std::cin, command)))
            break;
        std::istringstream iss(command);
        std::ostringstream oss;
        std::string word;
        while (iss >> word)
        {
            oss << word << " ";
        }
        command = oss.str();
        if (command.empty())
            continue;
        command.pop_back();
        takeCareCommand(command);
    }
}
