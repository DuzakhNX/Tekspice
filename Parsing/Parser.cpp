/*
** EPITECH PROJECT, 2024
** Epitech OOP Module
** File description:
** Parsing du fichier pour création du circuit
*/

#include "Parser.hpp"
#include <string.h>
#include <regex>
bool value;

nts::Parser::Parser()
{
}

nts::Parser::~Parser()
{
}

std::ifstream nts::Parser::getFile(const std::string &name)
{
    const char *ext;
    const char *fileName = name.c_str();
    Comparer comp;
    Searcher sea;
    std::ifstream file(fileName);
    if (!(file.is_open()))
        throw Errors("Le fichier est introuvable, choisiez un autre fichier.");
    if (name.find(".nts") == std::string::npos || name.find(".nts") != name.length() - 4)
        throw Errors("Le fichier n'a pas une bonne extension, choisiez un autre fichier.");
    if (file.eof())
        throw Errors("Fichier vide.");
    return file;
}

void nts::Parser::remove_comment(std::string &str)
{
    std::size_t pos = str.find('#');
    if (pos != std::string::npos)
        str.erase(pos);
    else
        return;
}

void nts::Parser::remove_unwanted(std::stringstream &stream, std::string &str, std::ifstream &file)
{
    if (file.fail() || file.bad() || file.eof())
        throw Errors("EOF");
    while (std::getline(file, str))
    {
        remove_comment(str);
        std::istringstream iss(str);
        std::ostringstream oss;
        std::string word;
        while (iss >> word)
        {
            oss << word << " ";
        }
        str = oss.str();
        if (str.empty())
            continue;
        str.pop_back();
        stream << str << std::endl;
    }
}

void nts::Parser::connection_separator(std::string &str, std::string &comp, std::size_t &pin)
{
    size_t delimiter = str.find(":");
    if (delimiter != std::string::npos)
    {
        std::string key = str.substr(0, delimiter);
        std::string value = str.substr(delimiter + 1);
        size_t val = std::stoul(value);
        if (!(key.empty()))
        {
            comp = key;
            pin = val;
        }
        else
            throw Errors("Veuillez revérifiez la partie .links.");
    }
}

void nts::Parser::setLink(std::stringstream &file, Circuit &circuit)
{
    std::string line;
    std::string first;
    std::string second;
    std::string string1, string2;
    std::regex regExp("^(\\S+):(\\d+)\\s+(\\S+):(\\d+)");
    std::smatch found;
    size_t size_t1, size_t2;
    while (std::getline(file, line))
    {
        if (!(std::regex_search(line, found, regExp)))
            throw Errors("Mauvais format du fichier dans la partie .links.");
        std::istringstream iss(line);
        iss >> first;
        iss >> second;
        if (first.empty() || second.empty())
            throw Errors("Veuillez donner un composant avec lequel faire la liaison.");
        connection_separator(first, string1, size_t1);
        connection_separator(second, string2, size_t2);
        circuit.setLink(string1, size_t1, string2, size_t2);
    }
}

void nts::Parser::createComponent(std::stringstream &filePur, Circuit &circuit)
{
    std::string line;
    std::string type;
    std::string name;
    Comparer comp;
    while (std::getline(filePur, line) && (comp.compare(".links:", line.c_str())) != 0 && (comp.compare(".chipsets:", line.c_str())) != 0)
    {
        value = true;
        std::istringstream iss(line);
        iss >> type;
        iss >> name;
        if (type.empty() || name.empty()) {
            ret = 84;
            throw Errors("Veuillez nommer le composant " + type);
        }
        circuit.addComponent(type, name);
    }
    if ((comp.compare(".chipsets:", line.c_str())) == 0)
        throw Errors("Plusieurs définition de chipsets.");
    if (value != true)
        throw Errors("Pas de composants dans le circuit.");
    if ((comp.compare(line.c_str(), ".links:")) != 0) {
        ret = 84;
        throw Errors("\".links:\" introuvable dans le fichier nts.");
    }
    setLink(filePur, circuit);
    return;
}

void nts::Parser::parse(const std::string &name, Circuit &circuit)
{
    value = false;
    std::ifstream file;
    std::string str;
    std::stringstream stream;
    Comparer comp;
    file = getFile(name);
    remove_unwanted(stream, str, file);
    std::getline(stream, str);
    if ((comp.compare(".chipsets:", str.c_str())) == 0)
        return createComponent(stream, circuit);
    else {
        ret = 84;
        throw Errors("\".chipset:\" introuvable dans le fichier nts.");
    }
}
