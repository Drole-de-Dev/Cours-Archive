#pragma once

//lantern burn oil 1:1 rate
class Lantern {
public:
    explicit Lantern(int oil);
    bool burn();      //false when no oil (la france à Macron)
    int oil() const;

private:
    int oil_;
};
