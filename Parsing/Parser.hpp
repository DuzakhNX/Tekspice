/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Parsing du fichier nts
*/

#ifndef PARSER_HPP_
#define PARSER_HPP_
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
        void remove_unwanted(std::stringstream &stream, std::string &str, std::ifstream &file);
        void createComponent(std::stringstream &filePur, Circuit &circuit);
        void connection_separator(std::string &str, std::string &comp, std::size_t &pin);
        void setLink(std::stringstream &, Circuit &);
        void parse(const std::string &file, Circuit &circuit);

    private:
    };
}
#endif /* !PARSER_HPP_ */
