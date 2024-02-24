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
        GateComponent(const std::string &nam) : name(nam)
        {
            if (N == 0)
            {
                set[0].pin = std::make_pair(nullptr, 1);
                set[1].pin = std::make_pair(nullptr, 2);
                set[2].pin = std::make_pair(nullptr, 3);
                set[3].pin = std::make_pair(nullptr, 4);
                set[4].pin = std::make_pair(nullptr, 5);
                set[5].pin = std::make_pair(nullptr, 6);
                set[6].pin = std::make_pair(nullptr, 0); 
                set[7].pin = std::make_pair(nullptr, 8);
                set[8].pin = std::make_pair(nullptr, 9);
                set[9].pin = std::make_pair(nullptr, 10);
                set[10].pin = std::make_pair(nullptr, 11);
                set[11].pin = std::make_pair(nullptr, 12);
                set[12].pin = std::make_pair(nullptr, 13);
                set[13].pin = std::make_pair(nullptr, 0);
            } else if (N == 1) {
                set[0].pin = std::make_pair(nullptr, 1);
                set[1].pin = std::make_pair(nullptr, 2);
                set[2].pin = std::make_pair(nullptr, 3);
                set[3].pin = std::make_pair(nullptr, 4);
                set[4].pin = std::make_pair(nullptr, 5);
                set[5].pin = std::make_pair(nullptr, 6);
                set[6].pin = std::make_pair(nullptr, 0); 
                set[7].pin = std::make_pair(nullptr, 8);
                set[8].pin = std::make_pair(nullptr, 9);
                set[9].pin = std::make_pair(nullptr, 10);
                set[10].pin = std::make_pair(nullptr, 11);
                set[11].pin = std::make_pair(nullptr, 12);
                set[12].pin = std::make_pair(nullptr, 13);
                set[13].pin = std::make_pair(nullptr, 0);
            }
        }
        ~GateComponent() {}
        void setLink(std::size_t pin, IComponent &other, std::size_t otherPin) override
        {
            if ((pin - 1) < 0 || (pin - 1) > 13)
                throw Errors("Pin pas bon du tout!");
            if (set[pin - 1].pin.second == 0)
                throw Errors("Pin non utilisé dans le même but");
            set[pin - 1].pin.first = &other;
            set[pin - 1].pin.second = otherPin;
            if (N == 0) {
                if ((pin - 1) >= 0 && (pin - 1) <= 2) {
                    gate[0].setLink(pin, other, otherPin);
                } else if ((pin - 1) >= 3 && (pin - 1) <= 5) {
                    gate[1].setLink((pin == 4) ? 3 : (pin == 5) ? 2 : 1, other, otherPin);
                } else if ((pin - 1) >= 7 && (pin - 1) <= 9) {
                    gate[2].setLink((pin == 8) ? 1 : (pin == 9) ? 2 : 3, other, otherPin);
                } else if ((pin - 1) >= 10 && (pin - 1) <= 12) {
                    gate[3].setLink((pin == 10) ? 3 : (pin == 11) ? 2 : 1, other, otherPin);
                }
            } else if (N == 1) {
                if ((pin - 1) >= 0 && (pin - 1) <= 1) {
                    gate[0].setLink(pin, other, otherPin);
                } if ((pin - 1) >= 2 && (pin - 1) <= 3) {
                    gate[1].setLink(((pin == 2) ? 1 : 2), other, otherPin);
                } if ((pin - 1) >= 4 && (pin - 1) <= 5) {
                    gate[2].setLink(((pin == 4) ? 1 : 2), other, otherPin);
                } if ((pin - 1) >= 7 && (pin - 1) <= 8) {
                    gate[3].setLink(((pin == 7) ? 2 : 1), other, otherPin);
                } if ((pin - 1) >= 9 && (pin - 1) <= 10) {
                    gate[4].setLink(((pin == 9) ? 2 : 1), other, otherPin);
                } if ((pin - 1) >= 11 && (pin - 1) <= 12) {
                    gate[5].setLink(((pin == 11) ? 2 : 1), other, otherPin);
                }
            }
        }
        Tristate compute(std::size_t pin) override {
            if ((pin - 1) < 0 || (pin - 1) > 13)
                throw Errors("Pin pas bon du tout!");
            if (set[pin - 1].pin.second == 0)
                throw Errors("Pin non utilisé dans le même but");
            if (N == 0) {
                if ((pin - 1) >= 0 && (pin - 1) <= 2) {
                    return gate[0].compute(pin);
                } else if ((pin - 1) >= 3 && (pin - 1) <= 5) {
                    return gate[1].compute((pin == 4) ? 3 : (pin == 5) ? 2 : 1);
                } else if ((pin - 1) >= 7 && (pin - 1) <= 9) {
                    return gate[2].compute((pin == 8) ? 1 : (pin == 9) ? 2 : 3);
                } else if ((pin - 1) >= 10 && (pin - 1) <= 12) {
                    return gate[3].compute((pin == 10) ? 3 : (pin == 11) ? 2 : 1);
                }
            }
            else if (N == 1) {
                if ((pin - 1) >= 0 && (pin - 1) <= 1) {
                    return gate[0].compute(pin);
                } else if ((pin - 1) >= 2 && (pin - 1) <= 3) {
                    return gate[1].compute(((pin == 2) ? 1 : 2));
                } else if ((pin - 1) >= 4 && (pin - 1) <= 5) {
                    return gate[2].compute(((pin == 4) ? 1 : 2));
                } else if ((pin - 1) >= 7 && (pin - 1) <= 8) {
                    return gate[3].compute(((pin == 7) ? 2 : 1));
                }  else if ((pin - 1) >= 9 && (pin - 1) <= 10) {
                    return gate[4].compute(((pin == 9) ? 2 : 1));
                }  else if ((pin - 1) >= 11 && (pin - 1) <= 12) {
                    return gate[5].compute(((pin == 11) ? 2 : 1));
                }
            }
            return Undefined;
        }
        void simulate(std::size_t) {}
        std::string name;

    private:
        Pin set[14];
        T gate[(N == 0) ? 4 : 6];
    };
}

#endif /* !GATECOMPONENT_HPP_ */
