/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création du composant de type clock
*/

#ifndef CLOCK_HPP_
#define CLOCK_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class Clock : public IComponent
    {
    public:
        Clock(const std::string &);
        ~Clock();
        void setLink(std::size_t, IComponent &other, std::size_t) override;
        void setValue(Tristate);
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) {};
        void display();
        std::string getName() override;
        std::string name;
        Tristate value;
        int change = 0;
    private:
        Pin set[1];
    };
}
#endif /* !CLOCK_HPP_ */
