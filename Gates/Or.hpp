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
        Or(const std::string &);
        ~Or();

    private:
        std::string name;
        Pin set[3];
    };
}

#endif /* !OR_HPP_ */
