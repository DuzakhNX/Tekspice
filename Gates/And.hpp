/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création de la gate and
*/

#ifndef AND_HPP_
#define AND_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class And : public IComponent
    {
    public:
        And(std::string &);
        ~And();
        void setLink(std::size_t, IComponent &other, std::size_t) override;
        void setValue(Tristate);
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) {};
    private:
        std::string name;
        Pin set[3];
    };
}

#endif /* !AND_HPP_ */
