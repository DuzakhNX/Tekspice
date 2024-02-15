#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <string.h>

// std::ifstream getFile(const std::string &name)
// {
//     const char *ext;
//     const char *fileName = name.c_str();
// 	std::ifstream file(fileName);
// 	if (!(file.is_open()))
// 		exit(84);
// 	ext = strrchr(fileName, '.');
//     ext++;
//     std::cout << ext << std::endl;
// 	if((strcmp(ext, "nts")) != 0)
// 		exit(84);
//     std::cout << "find" << std::endl;
// 	return file;
// }

// int main(int ac, char **av)
// {
//     std::ifstream ok = getFile(av[1]);
//     return 0;
// }

// #include <iostream>
// #include <string>
// #include <algorithm>

// int main() {
//     std::string texte = "Bonjour   le    monde!"; // Exemple de texte avec des espaces et des tabulations multiples
//     std::string resultat;

//     texte = texte.replace("\\s+", "");
//     std::cout << "Texte original : " << texte << std::endl;
//     std::cout << "Texte après remplacement : " << resultat << std::endl;

//     return 0;
// }

#include <iostream>
#include <string>
#include <sstream> // Pour std::istringstream

std::ifstream getFile(const std::string &name)
{
    const char *ext;
    const char *fileName = name.c_str();
    std::ifstream file(fileName);
    if (!(file.is_open()))
        exit(84);
    ext = strrchr(fileName, '.');
    ext++;
    if ((strcmp(ext, "nts")) != 0)
        exit(84);
    return file;
}

void remove_comment(std::string &str)
{
    std::size_t pos = str.find('#');
    if (pos != std::string::npos)
        str.erase(pos);
    else
        return;
}

void remove_unwanted(std::stringstream &stream, std::string &str, std::ifstream &file)
{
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

int main(int ac, char **av)
{
    if (ac < 2)
        exit(84);
    std::ifstream toopen;
    std::stringstream stream;
    std::string line;
    std::string type;
    std::string name;
    toopen = getFile(av[1]);
    remove_unwanted(stream, line, toopen);
    std::string strr;
    std::getline(stream, strr);
    std::getline(stream, strr);
    std::istringstream iss(strr);
    std::ostringstream oss;
    iss >> type;
    iss >> name;
    if (type.empty() || name.empty())
        exit(84);
    std::cout << type << std::endl << name << std::endl;
}
