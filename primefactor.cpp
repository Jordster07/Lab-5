#include "primefactor.h"

int findLowestPrimeFactor(int num) {
    if (num < 2) return 0; 
    for (int i = 2; i <= num / 2; ++i) {
        if (num % i == 0) {
            return i; 
        }
    }
    return 0; // num is prime
}

std::vector<int> getPrimeFactors(int num) {
    std::vector<int> factors;
    if (num <= 1) {
        return factors;
    }

    int lowest = findLowestPrimeFactor(num);
    if (lowest == 0) {
        factors.push_back(num);
    } else {
        factors.push_back(lowest);

        std::vector<int> rest = getPrimeFactors(num / lowest);
        factors.insert(factors.end(), rest.begin(), rest.end());
    }

    return factors;
}
