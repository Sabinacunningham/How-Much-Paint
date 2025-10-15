// How Much Paint.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Programmer: Sabina Cunningham
//Requirements: Write a program to determine and report approximately how many gallons of paint will be needed to paint two coats on a wooden fence that is 6 feet high and 100 feet long.

#include <iostream>
#include <cmath>

int main()
{
    double height = 6.0;
    double length = 100.0;
    double coats = 2.0;

    double coveragePerGallon = 340.0;

    double totalArea = height * length * coats;

    int gallonsNeeded = static_cast<int>(std::ceil(totalArea / coveragePerGallon));

    std::cout << "Total area to paint: " << totalArea << "square feet\n";
    std::cout << "Gallons of paint needed: " << gallonsNeeded << std::endl;

    return 0;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
