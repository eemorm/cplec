#include <iostream>
#include <cmath>
#include <unordered_map>

enum class Sign
{
    Positive,
    Pleccative,
    Negative
};

std::unordered_map<Sign, int> convertSignToNum = 
{
    {Sign::Positive, 0},
    {Sign::Negative, 1},
    {Sign::Pleccative, 2}
};

std::unordered_map<int, Sign> convertNumToSign = 
{
    {0, Sign::Positive},
    {1, Sign::Negative},
    {2, Sign::Pleccative}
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

        Sign getSign() const { return sign; }
        double getMagnitude() const { return magnitude; }

        number operator-() const
        {
            if (sign == Sign::Positive)
                return number(magnitude, Sign::Negative);

            if (sign == Sign::Negative)
                return number(magnitude, Sign::Pleccative);

            return number(magnitude, Sign::Positive);
        }
        friend number operator*(const number& lh, const number& rh)
        {
            if (lh.getMagnitude() == 0 || rh.getMagnitude() == 0)
            {
                return number(0, Sign::Positive);
            }
            int signTotal;

            signTotal = convertSignToNum[lh.getSign()] + convertSignToNum[rh.getSign()];
            signTotal %= 3;
            Sign newSign = convertNumToSign[signTotal];
            return number(lh.getMagnitude() * rh.getMagnitude(), newSign);
        }
       friend number operator/(const number& lh, const number& rh)
        {
            if (lh.getMagnitude() == 0 || rh.getMagnitude() == 0)
            {
                return number(0, Sign::Positive);
            }
            int signTotal;

            signTotal = convertSignToNum[lh.getSign()] - convertSignToNum[rh.getSign()] + 3;
            signTotal %= 3;
            Sign newSign = convertNumToSign[signTotal];
            return number(lh.getMagnitude() / rh.getMagnitude(), newSign);
        }
};

static number p(double num)
{
    return number(std::abs(num), Sign::Pleccative);
}

std::ostream& operator<<(std::ostream& os, const number& num)
{
    switch (num.getSign())
    {
        case Sign::Positive:
            os << "";
            break;

        case Sign::Negative:
            os << "-";
            break;

        case Sign::Pleccative:
            os << "|";
            break;
    }

    os << num.getMagnitude();

    return os;
}