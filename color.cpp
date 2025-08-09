#include "color.h"

Color::Color() : red(255), green(255), blue(255) {}
Color::Color(int r, int g, int b) : red(r), green(g), blue(b) {}

int Color::getRed(){ return red; }
int Color::getGreen(){ return green; }
int Color::getBlue(){ return blue; }

void Color::setRed(int r){ red = r; }
void Color::setGreen(int g){ green = g; }
void Color::setBlue(int b){ blue = b; }

static char classifyColor(int r, int g, int b) {
    if (r == g && g == b) {
        if (r > 250) return 'W';
        if (r < 50)  return 'D';
        return 'G';
    }
    bool rMax = (r >= g && r >= b);
    bool gMax = (g >= r && g >= b);
    bool bMax = (b >= r && b >= g);

    if (rMax && bMax && r == b && r > g) return 'P'; // red & blue tie
    if (rMax && gMax && r == g && r > b) return 'Y'; // red & green tie
    if (bMax && gMax && b == g && b > r) return 'T'; // blue & green tie

    if (rMax) return 'R';
    if (gMax) return 'V'; // “V” for green
    return 'B';
}

std::ostream& operator<<(std::ostream& os, const Color& c) {
    os << classifyColor(c.red, c.green, c.blue);
    return os;
}
