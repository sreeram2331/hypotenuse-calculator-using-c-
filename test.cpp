#include <iostream>
#include <cmath>
int main(){
    std::cout << "Hypotenuse Calculator" << "\n";
    double length;
    double breadth;
    std::cout << "Enter length of triangle" << "\n";
    std::cin >> length;
    std:: cout << "Enter breadth of triangle" << "\n";
    std:: cin >> breadth;
    double h;
    h=pow(length,2)+pow(breadth,2);
    double hroot;
    hroot=sqrt(h);
    std::cout << "The hypotenuse of the given triangle is " << hroot << " units";





}