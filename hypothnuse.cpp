#include <iostream>
#include <cmath>

int main()
{
    double a;
    double b;

    std::cout << "Enter side A of the right triangle:  ";
    std:: cin >> a;

    std:: cout << "Enter side B of the right triangle:  ";
    std:: cin >> b;
    
    double h = sqrt(a*a + b*b);
    std::cout << "Hypotenuse is " << h << '\n';
    return 0;
}