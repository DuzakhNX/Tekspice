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
        Nor(const std::string &);
        ~Nor();

    private:
        std::string name;
        Pin set[3];
    };
}

#endif /* !NOR_HPP_ */
