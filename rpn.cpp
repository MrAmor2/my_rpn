#include <vector>

#include "to_num.hpp"
// считаем значение выражения в формате rpn
double rpn(std::vector <std::string> str) {

    std::vector <double> res;
    std::string t = "~0123456789";

    for (auto c : str) {

        if (t.find(c[0]) != std::string::npos) {

            res.push_back(to_num(c));

        } else {

            double b = res.back();
            res.pop_back();
            double a = res.back();
            res.pop_back();

            if (c == "-") {
                res.push_back((double) a - b);
            } else if (c == "+") {
                res.push_back((double) a + b);
            } else if (c == "*") {
                res.push_back((double) a * b);
            } else if (c == "/") {
                res.push_back((double) a / b);
            }

        }
    }

    return res.back();

}