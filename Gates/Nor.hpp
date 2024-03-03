/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création de la gate nor
*/

#ifndef NOR_HPP_
#define NOR_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class Nor : public IComponent
    {
    public:
        Nor(const std::string & = "");
        ~Nor();
        void setLink(std::size_t, IComponent &other, std::size_t) override;
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) {};
        std::string name;
        std::string getName() override;
    private:
        Pin set[3];
    };
}

#endif /* !NOR_HPP_ */
