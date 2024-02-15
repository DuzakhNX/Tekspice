/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Composant de type true
*/

#ifndef TRUE_HPP_
#define TRUE_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class True : public IComponent
    {
    public:
        True(const std::string &);
        ~True();
        void setLink(std::size_t, IComponent &other, std::size_t) override;
        void setValue(Tristate);
        Tristate compute(std::size_t) override;
        virtual void simulate(std::size_t);

    private:
        std::string name;
        Tristate value;
        Pin set[1];
    };
}

#endif /* !TRUE_HPP_ */
