/*
** EPITECH PROJECT, 2024
** Eoitech OOP Module
** File description:
** Création du circuit principal
*/

#ifndef CIRCUIT_HPP_
#define CIRCUIT_HPP_

#include <map>
#include <memory>
#include "./IComponent.hpp"
#include "./Factory/Factory.hpp"

namespace nts
{
    class Circuit : public IComponent
    {
    public:
        Circuit();
        ~Circuit();
        void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
        void addComponent(const std::string &, const std::string &);
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) override;

    private:
        std::map<std::string, std::unique_ptr<IComponent>> components;
        Factory factory;
    };
}

#endif /* !CIRCUIT_HPP_ */
