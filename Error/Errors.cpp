/*
** EPITECH PROJECT, 2024
** Epitech OPP Module
** File description:
** Gestion des cas d'erreurs
*/

#include "Errors.hpp"

nts::Errors::Errors(const std::string &msg) noexcept
{
    message = msg;
}

const char *nts::Errors::what(void) const noexcept
{
    return message.data();
}
