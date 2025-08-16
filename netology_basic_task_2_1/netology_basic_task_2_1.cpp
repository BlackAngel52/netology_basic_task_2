
#include <iostream>

class Calculator
{
    double num1{};
    double num2{};


    double add()
    {
        return num1 + num2;
    }

    double multiply()
    {
        return num1 * num2;
    }

    double substract_1_2()
    {
        return num1 - num2;
    }

    double substract_2_1()
    {
        return num2 - num1;
    }

    double divide_1_2()
    {
        return num1 / num2;
    }

    double divide_2_1()
    {
        return num2 / num1;
    }

    bool set_num1(double a) 
    {
        if (a != 0) 
        {
            this->num1 = a;
            return true;
        }
        else
        {
            return false;
        }
        
    }

    bool set_num2(double b)
    {
        if (b != 0)
        {
            this->num2 = b;
            return true;
        }
        else
        {
            return false;
        }

    }
public:
    Calculator(double a, double b)
    {
        if (this->set_num1(a) == false || this -> set_num2(b) == false) 
        {
            std::cout << "Incorrect input!" << std::endl;
        }
        else
        {
            std::cout << "num1 + num2: " << add() << std::endl;
            std::cout << "num1 * num2: " << multiply() << std::endl;
            std::cout << "num1 - num2: " << substract_1_2() << std::endl;
            std::cout << "num2 - num1: " << substract_2_1() << std::endl;
            std::cout << "num1 / num2: " << divide_1_2() << std::endl;
            std::cout << "num2 / num1: " << divide_2_1() << std::endl;
        }
    }
    Calculator() 
    {

    }
};

int main()
{
    int num1{};
    int num2{};

    while (true)
    {
        std::cout << "Enter two numbers: ";
        std::cin >> num1 >> num2;
        Calculator calculator(num1, num2);
    }
    return 0;
}
