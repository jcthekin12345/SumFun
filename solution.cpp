//
// Created by jc on 13/09/2025.
//

#include <iostream>
#include <fmt/base.h>

int solution(int x) {
    int sum{0};
    int input{0};

    fmt::print("Enter a non-negative integer (negative to quit): ");
    std::cin >> input;
    std::cin.ignore();

    while (input >= 0) {
        sum += input;
        fmt::print("Enter a non-negative integer (negative to quit): ");
        std::cin >> input;
    }

    return sum;
}
