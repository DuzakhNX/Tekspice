/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Composant de type False
*/

#ifndef FALSEC_HPP_
#define FALSEC_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class Falsec : public IComponent
    {
    public:
        Falsec(const std::string &);
        ~Falsec();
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

#endif /* !FALSEC_HPP_ */
