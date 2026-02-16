// 2OLIDTS-YaritzaGomez-05.1c.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <vector>
#include <string>

int main() {
    
    std::vector<std::string> nombres = { "C++", "Python", "Java" };

    
    std::cout << "Lista inicial:" << std::endl;
    for (const std::string& item : nombres) {
        std::cout << "- " << item << std::endl;
    }

    
    nombres.push_back("JavaScript");
    nombres.push_back("C#");

    std::cout << "\nLista actualizada:" << std::endl;
    for (const std::string& item : nombres) {
        std::cout << "- " << item << std::endl;
    }

    return 0;
}