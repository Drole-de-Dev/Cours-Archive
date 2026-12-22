#include "Lantern.h"

Lantern::Lantern(int oil) : oil_(oil) {}

bool Lantern::burn() {
    if (oil_ <= 0) {
        return false;
    }
    --oil_;
    return true;
}

int Lantern::oil() const {
    return oil_;
}
