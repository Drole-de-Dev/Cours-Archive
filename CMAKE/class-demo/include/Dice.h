#pragma once

class Dice {
public:
    Dice(int sides, unsigned seed);
    int roll();

private:
    int sides_;
    unsigned state_;
};
