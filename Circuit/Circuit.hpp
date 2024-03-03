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
#include "../Special Component/Input.hpp"
#include "../Special Component/Clock.hpp"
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
        void display();
        void loop();
        void takeCareCommand(const std::string &);
        std::string getName() {return "";};
        void stopLoop(int signal);
        int outt = 0;
        std::size_t tick = -1;

    private:
        int exit = 0;
        std::map<std::string, std::unique_ptr<IComponent>> components;
        Factory factory;
        std::map<std::string, std::unique_ptr<IComponent>> out;
        std::map<std::string, std::unique_ptr<IComponent>> inp;
    };
}

#endif /* !CIRCUIT_HPP_ */
