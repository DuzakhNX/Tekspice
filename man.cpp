#include "./Parsing/Parser.hpp"
using namespace nts;

int main(int ac, char **av)
{
    Parser parsing;
    Circuit circuit;
    parsing.parse(av[1], circuit);
    for (auto &pairElement : circuit.components)
    {
        std::cout << pairElement.first << std::endl;
    }
}
