/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Parsing du fichier nts
*/

#ifndef PARSER_HPP_
#define PARSER_HPP_
#include "../IComponent.hpp"
#include "../Circuit/Circuit.hpp"

namespace nts
{
    class Parser
    {
    public:
        Parser();
        ~Parser();
        std::ifstream getFile(const std::string &name);
        void remove_comment(std::string &str);
        void nts::Parser::remove_unwanted(std::stringstream &stream, std::string &str, std::ifstream &file);
        std::string recongnize_chipset(std::string chip);
        std::string recongnize_scomp(std::string chip);
        void createComponent(std::stringstream &filePur, Circuit &circuit);
        void setLink(std::stringstream &, Circuit &);
        void parse(const std::string &file, Circuit &circuit);

    private:
    };
}
#endif /* !PARSER_HPP_ */
