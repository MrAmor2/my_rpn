#include <map>
#include <vector>
#include <string>

#include "f.hpp"
// реализуем алгоритм сортировочной станции
std::vector <std::string> shunting_yard(std::string x) {

    std::string num = "0123456789", op = "+-/*()";
    std::string now = "";

    std::vector <char> st;
    std::vector <std::string> res = {"2"};

    std::map <char, int> m;
    
    m['-'] = 0;
    m['+'] = 0;
    m['*'] = 1;
    m['/'] = 1; 

    for (auto c : x) {

        if (c == ' ') {
            if (now != "") {
                res.push_back(now);
                now = "";
            }
            continue;
        }

        else if (num.find(c) != std::string::npos || c == '~') {
            now += c;
            // ~ - унарный минус
        }

        else if (op.find(c) != std::string::npos) {

            if (now != "") {
                res.push_back(now);
                now = "";
            }

            if (c == '(') {
                st.push_back(c);
            }

            else if (c == ')') {
                while (st.back() != '(') {
                    f(st, res);
                }
                st.pop_back();
            }

            else {
                while (st.size() > 0 && st.back() != '(' && m[st.back()] >= m[c]) {
                    f(st, res);
                }
                st.push_back(c);
            }
        }

    }

    while (st.size() != 0) {
        if (st.back() == '(') {
            st.pop_back();
            continue;
        }

        f(st, res);
    }

    return res;

}
