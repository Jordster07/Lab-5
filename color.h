#ifndef COLOR_H
#define COLOR_H

#include <iostream>

class Color {
private:
    int red;
    int green;
    int blue;
public:
    Color();                    
    Color(int r, int g, int b); 

    int getRed();
    int getGreen();
    int getBlue();

    void setRed(int r);
    void setGreen(int g);
    void setBlue(int b);

    friend std::ostream& operator<<(std::ostream& os, const Color& c);
};

#endif
