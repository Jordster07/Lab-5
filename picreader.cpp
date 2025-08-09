#include "picreader.h"
#include "exceptions.h"
#include <fstream>
#include <iostream>

std::vector<std::tuple<int,int,int,int,int>>
PicReader::readEntries(const std::string& fileName) {
    std::ifstream in(fileName);
    if (!in) {
        throw FileNotFoundException("File not found: " + fileName);
    }

    std::vector<std::tuple<int,int,int,int,int>> out;
    int x, y, r, g, b;

    while (true) {
        if (!(in >> x >> y >> r >> g >> b)) {
            if (in.eof()) break;
            throw ColorFileFormatException("Bad color file format while reading entries.");
        }

        if (x < 0 || y < 0) {
            try {
                throw CoordinateOutOfRangeException(x < 0 ? x : y);
            } catch (const CoordinateOutOfRangeException& e) {
                std::cerr << "CoordinateOutOfRangeException: Invalid value "
                          << e.getCoordValue() << " - Skipping pixel.\n";
            }
            continue;
        }

        if (r < 0) {
            std::cerr << "Error! X: " << x << " Y: " << y
                      << " Red value too low: min : 0, actual: " << r << ".\n";
            r = 0;
        } else if (r > 255) {
            std::cerr << "Error! X: " << x << " Y: " << y
                      << " Red value too high: max : 255, actual: " << r << ".\n";
            r = 255;
        }

        if (g < 0) {
            std::cerr << "Error! X: " << x << " Y: " << y
                      << " Green value too low: min : 0, actual: " << g << ".\n";
            g = 0;
        } else if (g > 255) {
            std::cerr << "Error! X: " << x << " Y: " << y
                      << " Green value too high: max : 255, actual: " << g << ".\n";
            g = 255;
        }

        if (b < 0) {
            std::cerr << "Error! X: " << x << " Y: " << y
                      << " Blue value too low: min : 0, actual: " << b << ".\n";
            b = 0;
        } else if (b > 255) {
            std::cerr << "Error! X: " << x << " Y: " << y
                      << " Blue value too high: max : 255, actual: " << b << ".\n";
            b = 255;
        }

        out.emplace_back(x, y, r, g, b);
    }

    return out;
}
