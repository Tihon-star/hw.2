#include <iostream>

int calculatePower(int base, int exp) 
{
    int result = 1;
    for (int i = 0; i < exp; i++) 
    {
        result *= base;
    }
    return result;
}

int main()
{
    int result1 = calculatePower(5, 2);
    std::cout << 5 << " в степени " << 2 << " = " << result1 << std::endl;

    int result2 = calculatePower(3, 3);
    std::cout << 3 << " в степени " << 3 << " = " << result2 << std::endl;

    int result3 = calculatePower(4, 4);
    std::cout << 4 << " в степени " << 4 << " = " << result3 << std::endl;

    return 0;
}