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
#include "../IComponent.hpp"
#include "../Factory/Factory.hpp"
#include "../Special Component/Output.hpp"

namespace nts
{
    class Circuit : public IComponent
    {
    public:
        Circuit();
        ~Circuit();
        void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;
        void setLink(std::string &first, std::size_t firstPin, std::string &other, std::size_t otherPin);
        void addComponent(const std::string &, const std::string &);
        void simulate(std::size_t) override;
        Tristate compute(std::size_t pin) {return Undefined;};
        void start();

    private:
        std::map<std::string, std::unique_ptr<IComponent>> components;
        Factory factory;
        Output *out;
    };
}

#endif /* !CIRCUIT_HPP_ */
