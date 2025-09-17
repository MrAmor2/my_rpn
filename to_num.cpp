#include <string>
// переводим число из string в double
double to_num(std::string str) {

    int res = 0, x = 1;

    if (str[0] == '~') {

        for (int i = str.size() - 1; i != 0; --i) {
            res += ((int) str[i] - '0') * x;
            x *= 10;
        }

        res *= -1;

    } else {

        for (int i = str.size() - 1; i >= 0; --i) {
            res += ((int) str[i] - '0') * x;
            x *= 10;
        }

    }

    return (double) res;

}