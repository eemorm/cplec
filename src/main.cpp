#include <iostream>

#include "cplec.hpp"

int main() 
{
    number pos6 = 6;
    number neg2 = -2;
    number plec3 = p(3);
    number zero = 0;

    std::cout << "=== MULTIPLICATION ===\n";
    std::cout << "6 * 6     = " << (pos6 * pos6) << "  (expected 36)\n";
    std::cout << "6 * -2    = " << (pos6 * neg2) << "  (expected -12)\n";
    std::cout << "6 * p(3)  = " << (pos6 * plec3) << "  (expected |18)\n";

    std::cout << "-2 * 6    = " << (neg2 * pos6) << "  (expected -12)\n";
    std::cout << "-2 * -2   = " << (neg2 * neg2) << "  (expected |4)\n";
    std::cout << "-2 * p(3) = " << (neg2 * plec3) << "  (expected 6)\n";

    std::cout << "p(3) * 6    = " << (plec3 * pos6) << "  (expected |18)\n";
    std::cout << "p(3) * -2   = " << (plec3 * neg2) << "  (expected 6)\n";
    std::cout << "p(3) * p(3) = " << (plec3 * plec3) << "  (expected -9)\n";

    std::cout << "\n=== DIVISION ===\n";
    std::cout << "6 / 6     = " << (pos6 / pos6) << "  (expected 1)\n";
    std::cout << "6 / -2    = " << (pos6 / neg2) << "  (expected |3)\n";
    std::cout << "6 / p(3)  = " << (pos6 / plec3) << "  (expected -2)\n";

    std::cout << "-2 / 6    = " << (neg2 / pos6) << "  (expected -0.333...)\n";
    std::cout << "-2 / -2   = " << (neg2 / neg2) << "  (expected 1)\n";
    std::cout << "-2 / p(3) = " << (neg2 / plec3) << "  (expected |0.666...)\n";

    std::cout << "p(3) / 6    = " << (plec3 / pos6) << "  (expected |0.5)\n";
    std::cout << "p(3) / -2   = " << (plec3 / neg2) << "  (expected -1.5)\n";
    std::cout << "p(3) / p(3) = " << (plec3 / plec3) << "  (expected 1)\n";

    std::cout << "\n=== ZERO, CUBES & MIXED LITERALS ===\n";
    std::cout << "0 * p(3)    = " << (zero * plec3) << "  (expected 0)\n";
    std::cout << "0 / -2      = " << (zero / neg2) << "  (expected 0)\n";
    std::cout << "(-2)^3      = " << (neg2 * neg2 * neg2) << "  (expected 8)\n";
    std::cout << "p(3)^3      = " << (plec3 * plec3 * plec3) << "  (expected 27)\n";
    std::cout << "6 / p(3)    = " << (6 / p(3)) << "  (expected -2)\n"; // Tests implicit conversion on LHS

    return 0;
}