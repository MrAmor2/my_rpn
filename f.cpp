#include <vector>
#include <string>

void f(std::vector <char> &st, std::vector <std::string> &res) {
    if (st.back() == '-') {
        res.push_back("-");
    }
    if (st.back() == '+') {
        res.push_back("+");
    }
    if (st.back() == '/') {
        res.push_back("/");
    }
    if (st.back() == '*') {
        res.push_back("*");
    }

    st.pop_back();
}