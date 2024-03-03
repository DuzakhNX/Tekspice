/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création de la gate or
*/

#ifndef OR_HPP_
#define OR_HPP_
#include "../IComponent.hpp"

namespace nts
{
    class Or : public IComponent
    {
    public:
        Or(const std::string & = "");
        ~Or();
        void setLink(std::size_t, IComponent &other, std::size_t) override;
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) {};
        std::string name;
        std::string getName() override;
    private:
        Pin set[3];
    };
}

#endif /* !OR_HPP_ */
