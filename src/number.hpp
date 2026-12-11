#include <iostream>
#include <unordered_map>

class number
{
    private:
        enum Sign
        {
            Positive,
            Pleccative,
            Negative
        };

        int sign;
        double magnitude;
        std::unordered_map<int, Sign> getSign = 
        {
            {0, Positive},
            {1, Pleccative},
            {2, Negative}
        };
    public:
        number(double num) 
        {
            magnitude = num;
            if (num > 0)
                sign = 0;
            else
                sign = 2;
        }
        ~number() {}
};