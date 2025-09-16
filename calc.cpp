#include <iostream>

#include "shunting_yard.hpp"
#include "rpn.hpp"

int main() {

    std::ios_base::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    std::string s;

    getline(std::cin, s);
    s += " ";

    std::vector <std::string> r = shunting_yard(s);
    std::cout << rpn(r);

    return 0;
}