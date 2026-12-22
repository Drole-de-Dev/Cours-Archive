#include <iostream>
#include <utility>

#include "Dice.h"

std::pair<int, int> rollTwo(Dice& dice) {
    const int a = dice.roll();
    const int b = dice.roll();
    return {a, b};
}

int main() {
    Dice dice(6, 42);

	//this needs C++17 or higher
    const auto [first, second] = rollTwo(dice);

    int attempts = 3;  //should trigger warnings of step 5

    std::cout << "Two rolls: " << first << " and " << second << "\n";
    return 0;
}
