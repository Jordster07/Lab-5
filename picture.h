#ifndef PICTURE_H
#define PICTURE_H

#include <vector>
#include <iostream>
#include "color.h"

class Picture {
private:
    int width;
    int height;
    std::vector<std::vector<Color>> data;
public:
    Picture(int w, int h);
    int getWidth();
    int getHeight();
    void setPixel(int x, int y, const Color& c);

    friend std::ostream& operator<<(std::ostream& os, const Picture& pic);
};

#endif
