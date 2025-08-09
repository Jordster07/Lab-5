#include "exceptions.h"

FileNotFoundException::FileNotFoundException(const std::string& msg) {
    message = msg;
}
std::string FileNotFoundException::getMessage() const {
    return message;
}

ColorFileFormatException::ColorFileFormatException(const std::string& msg) {
    message = msg;
}
std::string ColorFileFormatException::getMessage() const {
    return message;
}

CoordinateOutOfRangeException::CoordinateOutOfRangeException(int value) {
    coordValue = value;
}
int CoordinateOutOfRangeException::getCoordValue() const {
    return coordValue;
}

ColorVectorOutOfRangeException::ColorVectorOutOfRangeException(int value) {
    colorValue = value;
}
int ColorVectorOutOfRangeException::getColorValue() const {
    return colorValue;
}
