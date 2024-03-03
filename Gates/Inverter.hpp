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
        Inverter(const std::string & = "");
        ~Inverter();
        void setLink(std::size_t, IComponent &other, std::size_t) override;
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) {};
        std::string getName() override;
        std::string name;
    private:
        Pin set[2];
    };
}

#endif /* !INVERTER_HPP_ */
