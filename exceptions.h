#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H

#include <string>

class FileNotFoundException {
private:
    std::string message;
public:
    FileNotFoundException(const std::string& msg);
    std::string getMessage() const;
};

class ColorFileFormatException {
private:
    std::string message;
public:
    ColorFileFormatException(const std::string& msg);
    std::string getMessage() const;
};

class CoordinateOutOfRangeException {
private:
    int coordValue;
public:
    CoordinateOutOfRangeException(int value);
    int getCoordValue() const;
};

class ColorVectorOutOfRangeException {
private:
    int colorValue;
public:
    ColorVectorOutOfRangeException(int value);
    int getColorValue() const;
};

#endif
