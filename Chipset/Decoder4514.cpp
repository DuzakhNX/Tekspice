/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création du composant decoder 4514
*/

#include "Decoder4514.hpp"

nts::Decoder4514::Decoder4514(const std::string &nom) : name(nom)
{
    set[0] = std::make_pair(0, 0); pinn[0].pin = std::make_pair(nullptr, 0);
    set[1] = std::make_pair(0, 1); pinn[1].pin = std::make_pair(nullptr, 0);
    set[2] = std::make_pair(0, 2); pinn[2].pin = std::make_pair(nullptr, 0);
    set[3] = std::make_pair(1, 0); pinn[3].pin = std::make_pair(new Output(), 0);
    set[4] = std::make_pair(1, 1); pinn[4].pin = std::make_pair(new Output(), 0);
    set[5] = std::make_pair(1, 2); pinn[5].pin = std::make_pair(new Output(), 0);
    set[6] = std::make_pair(1, 3); pinn[6].pin = std::make_pair(new Output(), 0);
    set[7] = std::make_pair(1, 4); pinn[7].pin = std::make_pair(new Output(), 0);
    set[8] = std::make_pair(1, 5); pinn[8].pin = std::make_pair(new Output(), 0);
    set[9] = std::make_pair(1, 6); pinn[9].pin = std::make_pair(new Output(), 0);
    set[10] = std::make_pair(1, 7); pinn[10].pin = std::make_pair(new Output(), 0);
    set[11] = std::make_pair(-1, -1);
    set[12] = std::make_pair(1, 8); pinn[12].pin = std::make_pair(new Output(), 0);
    set[13] = std::make_pair(1, 9); pinn[13].pin = std::make_pair(new Output(), 0);
    set[14] = std::make_pair(1, 10); pinn[14].pin = std::make_pair(new Output(), 0);
    set[15] = std::make_pair(1, 11); pinn[15].pin = std::make_pair(new Output(), 0);
    set[16] = std::make_pair(1, 12); pinn[16].pin = std::make_pair(new Output(), 0);
    set[17] = std::make_pair(1, 13); pinn[17].pin = std::make_pair(new Output(), 0);
    set[18] = std::make_pair(1, 14); pinn[18].pin = std::make_pair(new Output(), 0);
    set[19] = std::make_pair(1, 15); pinn[19].pin = std::make_pair(new Output(), 0);
    set[20] = std::make_pair(0, 3); pinn[20].pin = std::make_pair(nullptr, 0);
    set[21] = std::make_pair(0, 4); pinn[21].pin = std::make_pair(nullptr, 0);
    set[22] = std::make_pair(0, 5); pinn[22].pin = std::make_pair(nullptr, 0);
    set[23] = std::make_pair(-1, -1);
    for (int i = 0; i < 4; i++) {
        prev[i] = Undefined;
        actu[i] = Undefined;
    }
}

nts::Decoder4514::~Decoder4514()
{
}

void nts::Decoder4514::setLink(std::size_t pin, IComponent &other, std::size_t otherPin)
{
    if ((pin - 1) < 0 || (pin - 1) == 11 || (pin - 1) >= 23)
        throw Errors("Pin pas bon du tout");
    pinn[pin - 1].pin.first = &other;
    pinn[pin - 1].pin.second = otherPin;
}

nts::Tristate nts::Decoder4514::compute(std::size_t pin)
{
    Tristate value = Undefined;
    std::pair<std::string, std::size_t> pairn = std::make_pair(name, pin);
    if (otherVerif != 0)
        return nts::False;
    if (pairn == verif)
        otherVerif++;
    if ((pin - 1) < 0 || (pin - 1) == 11 || (pin - 1) >= 23)
        throw Errors("Pin pas bon du tout");
    if (set[pin - 1].first != 1)
        if (pinn[pin - 1].pin.first != nullptr) {
            return (pinn[pin - 1].pin.first->compute(pinn[pin - 1].pin.second));
        }
    else if (set[pin -1].first == 1) {
        Output *out = dynamic_cast<Output *>(pinn[pin - 1].pin.first);
        if (pinn[0].pin.first != nullptr) {
            if (pinn[0].pin.first->compute(pinn[0].pin.second) == Undefined)
                return out->value;
            else if (pinn[0].pin.first->compute(pinn[0].pin.second) == nts::True) {
                for (int i = 0; i < 4; i++)
                    prev[i] = actu[i];
                int tab[4] = {1, 2, 20, 21};
                int cmp = 0;
                for (auto count : tab) {
                    if (pinn[count].pin.first != nullptr)
                        actu[++cmp] = pinn[count].pin.first->compute(pinn[count].pin.second);
                }
                return out->value;
            }
        }
        if (pinn[22].pin.first != nullptr) {
            if (pinn[22].pin.first->compute(pinn[22].pin.second) == Undefined) {
                int tav[16] = {4, 5, 6, 7, 8, 9, 10, 11, 13, 14, 15, 16, 17, 18, 19, 20};
                for (auto count : tav) {
                    Output *okboss = dynamic_cast<Output *>(pinn[count - 1].pin.first);
                    okboss->setValue(Undefined);
                }
                out = dynamic_cast<Output *>(pinn[pin - 1].pin.first);
                return out->value;
            }
            if (pinn[22].pin.first->compute(pinn[22].pin.second) == nts::True) {
                int tav[16] = {4, 5, 6, 7, 8, 9, 10, 11, 13, 14, 15, 16, 17, 18, 19, 20};
                for (auto count : tav) {
                    Output *okboss = dynamic_cast<Output *>(pinn[count - 1].pin.first);
                    okboss->setValue(nts::False);
                }
                out = dynamic_cast<Output *>(pinn[pin - 1].pin.first);
                return out->value;
            }
        }
        int selector = 0;
        int some = 0;
        int und = 0;
        int tru = 0;
        int out_gate[16] = {11, 9, 10, 8, 7, 6, 5, 4, 18, 17, 20, 19, 14, 13, 16, 15};
        int in_gate[4] = {1, 2, 20, 21};
        for (auto count : in_gate) {
            if (pinn[count].pin.first == nullptr)
                some++;
        }
        if (some != 0)
            return out->value;
        for (int i = 0; i < 4; i++) {
            if (prev[i] == Undefined)
                und++;
        }
        if (und != 0) {
            int tav[16] = {4, 5, 6, 7, 8, 9, 10, 11, 13, 14, 15, 16, 17, 18, 19, 20};
            for (auto count : tav) {
                Output *okboss = dynamic_cast<Output *>(pinn[count - 1].pin.first);
                okboss->setValue(Undefined);
            }
            return out->value;
        }
        selector += (prev[0] == nts::True ? 1 : 0) + (prev[1] == nts::True ? 2 : 0) +
                (prev[2] == nts::True ? 4 : 0) + (prev[3] == nts::True ? 8 : 0);
        int tav[16] = {4, 5, 6, 7, 8, 9, 10, 11, 13, 14, 15, 16, 17, 18, 19, 20};
        for (auto count : tav) {
            Output *okboss = dynamic_cast<Output *>(pinn[count - 1].pin.first);
            okboss->setValue(nts::False);
        }
    }
    return value;
}

std::string nts::Decoder4514::getName()
{
    return name;
}
