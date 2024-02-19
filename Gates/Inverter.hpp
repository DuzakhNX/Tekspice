/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création de la gate inverter
*/

#ifndef INVERTER_HPP_
#define INVERTER_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class Inverter : public IComponent
    {
    public:
        Inverter(const std::string &);
        ~Inverter();

    private:
        std::string name;
        Pin set[3];
    };
}

#endif /* !INVERTER_HPP_ */
