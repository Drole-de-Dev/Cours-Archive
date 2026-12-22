#pragma once
#include <string>

//simplest map ever, width / height / name
struct Map {
    std::string name;
    int width;
    int height;

    int area() const;
};
