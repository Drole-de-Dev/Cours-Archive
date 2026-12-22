#include <iostream>

#include "Lantern.h"
#include "Map.h"

int main() {
    const Map cave{"Rainy Cave", 12, 8};
    Lantern lantern(cave.area() / 24);  //96 / 24 = 4

    std::cout << "Entering " << cave.name << " with " << lantern.oil() << " oil.\n";

    int steps = 0;
    while (lantern.burn()) {
        ++steps;
    }
    std::cout << "The lantern burned out after " << steps << " steps.\n";

#ifdef GAME_VERSION
    std::cout << "Lantern Quest v" << GAME_VERSION << "\n";
#endif
    return 0;
}
