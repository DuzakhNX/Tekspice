/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Composant de type input
*/

#ifndef INPUT_HPP_
#define INPUT_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class Input : public IComponent
    {
    public:
        Input(const std::string & = "");
        ~Input();
        void setLink(std::size_t, IComponent &other, std::size_t) override;
        void setValue(Tristate);
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) {};
        void display();
        std::string getName() override;
        Tristate value;
        std::string name;
    private:
        Pin set[1];
    };
}

#endif /* !INPUT_HPP_ */
