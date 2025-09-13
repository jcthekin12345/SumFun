#include <iostream>
#include <fmt/base.h>

int main() {
    int user_input{0};

    int total{0};

    while (user_input >= 0) {
        fmt::print("Enter a number: ");

        std::cin >> user_input;
        std::cin.ignore();

        if (user_input < 0) {
            break;
        }
        total += user_input;
    }

    fmt::println("{}\n", total);
    return 0;
}
