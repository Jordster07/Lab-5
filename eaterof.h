#ifndef EATEROF_H
#define EATEROF_H

#include <iostream>
#include <string>

template <typename T>
class EaterOf {
private:
    T sum;

public:
    class NotEdibleException {
    private:
        std::string message;
    public:
        NotEdibleException(const std::string& msg) { message = msg; }
        std::string getMessage() const { return message; }
    };

    EaterOf() : sum(T()) {}

    void eat(T food) {
        try {
            sum = sum + food;
            std::cout << "nom-nom" << std::endl;
        } catch (...) {
            try {
                throw NotEdibleException("I can't eat that!");
            } catch (const NotEdibleException& e) {
                std::cout << "Burp!\n" << burp()
                          << "\n" << e.getMessage() << " " << food << std::endl;
            }
        }
    }

    T burp() const {
        return sum;
    }
};

#endif
