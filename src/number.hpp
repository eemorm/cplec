#include <iostream>
#include <cmath>

enum class Sign
{
    Positive,
    Pleccative,
    Negative
};

class number
{
    private:
        Sign sign;
        double magnitude;
    public:
        number(double num, Sign s) 
        {
            magnitude = std::abs(num);
            sign = s;
        }
        number(double num) 
        {
            magnitude = std::abs(num);
            if (num > 0)
                sign = Sign::Positive;
            else if (num < 0)
                sign = Sign::Negative;
            else
                sign = Sign::Positive;
        }
        ~number() {}
};

static number p(double num)
{
    return number(std::abs(num), Sign::Pleccative);
}