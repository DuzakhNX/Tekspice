/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création du composant de type output
*/

#ifndef OUTPUT_HPP_
#define OUTPUT_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class Output : public IComponent
    {
    public:
        Output(const std::string & = "");
        ~Output();
        void setLink(std::size_t, IComponent &, std::size_t) override;
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) {};
        void setValue(Tristate);
        void display();
        std::string name;
        Tristate value;
    private:
        Pin set[1];
    };
}

#endif /* !OUTPUT_HPP_ */
