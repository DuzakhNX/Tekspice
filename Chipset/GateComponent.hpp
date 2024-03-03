/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création des chipsets 4001-4011-4030-4069-4071-4081
*/

#ifndef GATECOMPONENT_HPP_
#define GATECOMPONENT_HPP_
#include "../IComponent.hpp"

namespace nts
{
    // 4001-4011-4030-4069-4071-4081
    template <typename T, int N>
    class GateComponent : public IComponent
    {
    public:
        GateComponent(const std::string &nam) : name(nam) {}

        ~GateComponent() {}

        void setLink(std::size_t pin, IComponent &other, std::size_t otherPin) override
        {
            if ((pin - 1) < 0 || (pin - 1) > 13)
                throw Errors("Pin pas bon du tout!");
            if ((pin - 1) == 6 || (pin - 1) == 13)
                throw Errors("Pin pas destiné a cet usage!");
            set[pin - 1].pin.first = &other;
            set[pin - 1].pin.second = otherPin;
            if (N == 0) {
                if ((pin - 1) >= 0 && (pin - 1) <= 2) {
                    gate[0].setLink(pin, other, otherPin);
                } else if ((pin - 1) >= 3 && (pin - 1) <= 5) {
                    gate[1].setLink(((pin == 4) ? 3 : (pin == 5) ? 2 : 1), other, otherPin);
                } else if ((pin - 1) >= 7 && (pin - 1) <= 9) {
                    gate[2].setLink(((pin == 8) ? 1 : (pin == 9) ? 2 : 3), other, otherPin);
                } else if ((pin - 1) >= 10 && (pin - 1) <= 12) {
                    gate[3].setLink(((pin == 11) ? 3 : (pin == 12) ? 2 : 1), other, otherPin);
                }
            } else if (N == 1) {
                if ((pin - 1) >= 0 && (pin - 1) <= 1) {
                    gate[0].setLink(pin, other, otherPin);
                } else if ((pin - 1) >= 2 && (pin - 1) <= 3) {
                    gate[1].setLink(((pin == 3) ? 1 : 2), other, otherPin);
                } else if ((pin - 1) >= 4 && (pin - 1) <= 5) {
                    gate[2].setLink(((pin == 5) ? 1 : 2), other, otherPin);
                } else if ((pin - 1) >= 7 && (pin - 1) <= 8) {
                    gate[3].setLink(((pin == 8) ? 2 : 1), other, otherPin);
                } else if ((pin - 1) >= 9 && (pin - 1) <= 10) {
                    gate[4].setLink(((pin == 10) ? 2 : 1), other, otherPin);
                } else if ((pin - 1) >= 11 && (pin - 1) <= 12) {
                    gate[5].setLink(((pin == 12) ? 2 : 1), other, otherPin);
                }
            }
        }

        Tristate compute(std::size_t pin) override {
            if ((pin - 1) < 0 || (pin - 1) > 13)
                throw Errors("Pin pas bon du tout!");
            std::pair<std::string, std::size_t> pairn = std::make_pair(name, pin);
            if (otherVerif >  2)
                return nts::Undefined;
            if (pairn == verif)
                otherVerif++;
            if (N == 0) {
                if ((pin - 1) >= 0 && (pin - 1) <= 2) {
                    return gate[0].compute(pin);
                } else if ((pin - 1) >= 3 && (pin - 1) <= 5) {
                    return gate[1].compute(((pin == 4) ? 3 : (pin == 5) ? 2 : 1));
                } else if ((pin - 1) >= 7 && (pin - 1) <= 9) {
                    return gate[2].compute(((pin == 8) ? 1 : (pin == 9) ? 2 : 3));
                } else if ((pin - 1) >= 10 && (pin - 1) <= 12) {
                    return gate[3].compute(((pin == 11) ? 3 : (pin == 12) ? 2 : 1));
                }
            } else if (N == 1) {
                if ((pin - 1) >= 0 && (pin - 1) <= 1) {
                    return gate[0].compute(pin);
                } else if ((pin - 1) >= 2 && (pin - 1) <= 3) {
                    return gate[1].compute(((pin == 3) ? 1 : 2));
                } else if ((pin - 1) >= 4 && (pin - 1) <= 5) {
                    return gate[2].compute(((pin == 5) ? 1 : 2));
                } else if ((pin - 1) >= 7 && (pin - 1) <= 8) {
                    return gate[3].compute(((pin == 8) ? 2 : 1));
                } else if ((pin - 1) >= 9 && (pin - 1) <= 10) {
                    return gate[4].compute(((pin == 10) ? 2 : 1));
                } else if ((pin - 1) >= 11 && (pin - 1) <= 12) {
                    return gate[5].compute(((pin == 12) ? 2 : 1));
                }
            }
            return Undefined;
        }

        void simulate(std::size_t) {}

        std::string getName() override {
            return name;
        }

        std::string name;

    private:
        Pin set[14];
        T gate[((N == 0) ? 4 : 6)];
    };
}

#endif /* !GATECOMPONENT_HPP_ */
