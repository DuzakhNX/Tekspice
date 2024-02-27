/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Doing the factory part, means it create the component
*/

#ifndef FACTORY_HPP_
#define FACTORY_HPP_
#include <memory>
#include "../IComponent.hpp"
#include "../Special Component/Input.hpp"
#include "../Special Component/Output.hpp"
#include "../Special Component/Clock.hpp"
#include "../Special Component/True.hpp"
#include "../Special Component/False.hpp"
#include "../Gates/And.hpp"
#include "../Gates/Inverter.hpp"
#include "../Gates/Or.hpp"
#include "../Gates/Xor.hpp"
#include "../Gates/Nor.hpp"
#include "../Gates/Nand.hpp"
#include "../Chipset/GateComponent.hpp"
#include "../Chipset/Decoder4514.hpp"

namespace nts
{
    class Factory
    {
    public:
        Factory();
        ~Factory();
        std::unique_ptr<nts::IComponent> createComponent(const std::string &, const std::string &);
    protected:
    private:
        std::unique_ptr<nts::IComponent> createInput(const std::string &) const;
        std::unique_ptr<nts::IComponent> createOutput(const std::string &) const;
        std::unique_ptr<nts::IComponent> createClock(const std::string &) const;
        std::unique_ptr<nts::IComponent> createTrue(const std::string &) const;
        std::unique_ptr<nts::IComponent> createFalse(const std::string &) const;
        std::unique_ptr<nts::IComponent> createAnd(const std::string &) const;
        std::unique_ptr<nts::IComponent> createInverter(const std::string &) const;
        std::unique_ptr<nts::IComponent> createOr(const std::string &) const;
        std::unique_ptr<nts::IComponent> createXor(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4001(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4011(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4030(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4069(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4071(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4081(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4008(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4013(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4017(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4040(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4094(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4512(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4514(const std::string &) const;
        std::unique_ptr<nts::IComponent> create4801(const std::string &) const;
        std::unique_ptr<nts::IComponent> create2716(const std::string &) const;
    };
}
#endif /* !FACTORY_HPP_ */
