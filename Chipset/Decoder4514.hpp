/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Création du composants decoder 4514
*/

#ifndef DECODER4514_HPP_
#define DECODER4514_HPP_
#include "../IComponent.hpp"
#include "../Special Component/Input.hpp"
#include "../Special Component/Output.hpp"

namespace nts
{
    class Decoder4514 : public IComponent
    {
    public:
        Decoder4514(const std::string &);
        ~Decoder4514();
        void setLink(std::size_t, IComponent &other, std::size_t) override;
        Tristate compute(std::size_t) override;
        void simulate(std::size_t) {};
        std::string getName() override;
        std::string name;

    protected:
    private:
        Pin pinn[24];
        std::pair<size_t, size_t> set[24];
        Input gate_in[6];
        Output gate_out[16];
        Tristate prev[4];
        Tristate actu[4];
    };
}

#endif /* !DECODER4514_HPP_ */
