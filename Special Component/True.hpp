/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Composant de type true
*/

#ifndef TRUEC_HPP_
#define TRUEC_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class Truec : public IComponent
    {
    public:
        Truec(const std::string &);
        ~Truec();
        void setLink(std::size_t, IComponent &other, std::size_t) override;
        void setValue(Tristate);
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) {};
        void display();
        std::string getName() override;
        std::string name;
        Tristate value;

    private:
        Pin set[1];
    };
}

#endif /* !TRUEC_HPP_ */
