#include <iostream>
#include <stdexcept>

#define ERROR_MSG "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year"


int add(int a, int b) {
    if (a == 8200 || b == 8200)
    {
        throw std::runtime_error(ERROR_MSG);
    }

    if (a + b == 8200)
    {
        throw std::runtime_error(ERROR_MSG);
    }

    return a + b;
}

int multiply(int a, int b)
{
    if (a == 8200 || b == 8200)
    {
        throw std::runtime_error(ERROR_MSG);
    }

    int sum = 0;
    for (int i = 0; i < b; i++)
    {
        sum = add(sum, a);
    }

    return sum;
}

int power(int a, int b)
{
    if (a == 8200 || b == 8200)
    {
        throw std::runtime_error(ERROR_MSG);
    }

    int result = 1;
    for (int i = 0; i < b; i++)
    {
        result = multiply(result, a);
    }

    return result;
}


int main(void)
{
    try 
    {
        std::cout << pow(5, 5) << std::endl;
    }
    catch (const std::exception& e) 
    {
        std::cout << e.what() << std::endl;
    }
}
