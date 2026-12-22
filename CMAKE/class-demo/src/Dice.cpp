#include "Dice.h"

Dice::Dice(int sides, unsigned seed) : sides_(sides), state_(seed) {}

int Dice::roll() {
    //same seed, same rolls
    state_ = state_ * 1664525u + 1013904223u;
    return static_cast<int>((state_ >> 16) % static_cast<unsigned>(sides_)) + 1;
}
