#include <iostream>

#define ERORE_MSG "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year"

int add(int a, int b) 
{
    if (a == 8200 || b == 8200)
    {
        std::cout << ERORE_MSG << std::endl;
        return ;
    }
    int sum = a + b;
    if (sum == 8200)
    {
        std::cout << ERORE_MSG << std::endl;
        return ;
    }
    return sum;
}

int  multiply(int a, int b)
{
    if (a == 8200 || b == 8200)
    {
		std::cout << ERORE_MSG << std::endl;
        return ;
	}
    int sum = 0;
    for (int i = 0; i < b; i++) 
    {
        sum = add(sum, a);
        if (sum == 8200)
        {
            std::cout << ERORE_MSG << std::endl;
            return ;
        }
    };
    return sum;
}

int  pow(int a, int b) 
{
    if (a == 8200)
    {
        std::cout << ERORE_MSG << std::endl;
        return ;
    }
    int exponent = 1;
    for (int i = 0; i < b; i++) 
    {
        exponent = multiply(exponent, a);
        if (exponent == 8200)
        {
            std::cout << ERORE_MSG << std::endl;
            return ;
        }
    };
    return exponent;
}

int main(void) {
    std::cout << pow(5, 5) << std::endl;
}