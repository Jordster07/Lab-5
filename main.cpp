#include <iostream>
#include <algorithm>
#include "exceptions.h"
#include "picreader.h"
#include "picture.h"
#include "color.h"
#include"eaterof.h"
#include "primefactor.h"


int main() {
        
    int n;
    std::cout << "Enter a positive integer: ";
    std::cin >> n;

    std::vector<int> primes = getPrimeFactors(n);

    std::cout << "Prime factors of " << n << ": ";
    for (int p : primes) {
        std::cout << p << " ";
    }
    std::cout << std::endl;


    EaterOf<int> intEater;
    EaterOf<double> doubleEater;
    EaterOf<std::string> stringEater;

    // All eat the "same number" in their type
    intEater.eat(5);
    doubleEater.eat(5.5);
    stringEater.eat(std::string("5"));

    std::cout << "Int burp: " << intEater.burp() << std::endl;
    std::cout << "Double burp: " << doubleEater.burp() << std::endl;
    std::cout << "String burp: " << stringEater.burp() << std::endl;
    /*
    try {
        auto entries = PicReader::readEntries("colors.txt");

        int maxX = 0, maxY = 0;
        for (auto& t : entries) {
            if (std::get<0>(t) > maxX) maxX = std::get<0>(t);
            if (std::get<1>(t) > maxY) maxY = std::get<1>(t);
        }

        Picture pic(maxX + 1, maxY + 1); 

        for (auto& t : entries) {
            int x = std::get<0>(t);
            int y = std::get<1>(t);
            int r = std::get<2>(t);
            int g = std::get<3>(t);
            int b = std::get<4>(t);
            pic.setPixel(x, y, Color(r, g, b));
        }

        std::cout << pic;

    } catch (const FileNotFoundException& e) {
        std::cerr << e.getMessage() << "\n";
        return 1;
    } catch (const ColorFileFormatException& e) {
        std::cerr << e.getMessage() << "\n";
        return 1;
    }
        */
}
