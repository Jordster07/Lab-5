#include "picture.h"

Picture::Picture(int w, int h)
    : width(w), height(h), data(h, std::vector<Color>(w, Color())) {}

int Picture::getWidth(){ return width; }
int Picture::getHeight(){ return height; }

void Picture::setPixel(int x, int y, const Color& c) {
    if (x >= 0 && x < width && y >= 0 && y < height) {
        data[y][x] = c;
    }
}

std::ostream& operator<<(std::ostream& os, const Picture& pic) {
    for (int y = 0; y < pic.height; ++y) {
        for (int x = 0; x < pic.width; ++x) {
            os << pic.data[y][x]; 
        }
        os << '\n';
    }
    return os;
}
