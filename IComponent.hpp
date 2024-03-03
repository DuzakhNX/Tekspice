/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Interface IComponent, classe principale du travail
*/

#ifndef ICOMPONENT_HPP_
#define ICOMPONENT_HPP_

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <cstring>
#include "./Error/Errors.hpp"
extern int ret;
namespace nts
{
    enum Tristate
    {
        Undefined = (-true),
        True = true,
        False = false
    };
    class IComponent
    {
    public:
        virtual ~IComponent() = default;
        virtual void simulate(std::size_t tick) = 0;
        virtual nts::Tristate compute(std::size_t pin) = 0;
        virtual void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) = 0;
        virtual std::string getName() = 0;
    };

    struct Pin
    {
        Pin(){};
        std::pair<IComponent *, std::size_t> pin;
    };

    class Searcher
    {
    public:
        const char *findLast(const char *str, char target)
        {
            return std::strrchr(str, target);
        }
    };

    class Comparer
    {
    public:
        int compare(const char *str1, const char *str2)
        {
            return std::strcmp(str1, str2);
        }
    };
}

extern std::pair<std::string, std::size_t> verif;
extern int otherVerif;

#endif /* !ICOMPONENT_HPP_ */
