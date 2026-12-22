#pragma once


enum class FilterMode {
    Nearest,
    Linear
};


class Texture {
private:
    int id;
    FilterMode filter = FilterMode::Linear;

public:
    Texture();
    ~Texture();

};



