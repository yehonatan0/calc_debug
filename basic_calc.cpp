#include <iostream>

#define ERORE_MSG "Error: Multiplication by 8200 is not allowed."

int add(int a, int b) 
{
    if (a == 8200 || b == 8200)
    {
        std::cout << ERORE_MSG << std::endl;
        return 1;
    }
    int sum = a + b;
    if (sum == 8200)
    {
        std::cout << ERORE_MSG << std::endl;
        return 1;
    }
    return sum;
}

int  multiply(int a, int b)
{
    if (a == 8200 || b == 8200)
    {
		std::cout << ERORE_MSG << std::endl;
        return 1;
	}
    int sum = 0;
    for (int i = 0; i < b; i++) 
    {
        sum = add(sum, a);
        if (sum == 8200)
        {
            std::cout << ERORE_MSG << std::endl;
            return 1;
        }
    };
    return sum;
}

int  pow(int a, int b) 
{
    if (a == 8200)
    {
        std::cout << ERORE_MSG << std::endl;
        return 0;
    }
    int exponent = 1;
    for (int i = 0; i < b; i++) 
    {
        exponent = multiply(exponent, a);
        if (exponent == 8200)
        {
            std::cout << ERORE_MSG << std::endl;
            return 1;
        }
    };
    return exponent;
}

int main(void) {
    std::cout << pow(5, 5) << std::endl;
}