/* 
File Name: Chapter4_Problem3.cpp
programmer: Christopher O'Keefe
Date: 04/28/2026
Program objective: "Geometry Calculator"
Write a program that can display the following options
1. Calculate the area of a circle
2. Calculate the area of a rectangle
3. Calculate the area of a triangle
4. Quit
If the user picks 1. The program should ask for the radius of the circle then display its area using 
pi * radius^2 
If the user picks 2. The program should ask for the length and width of the rectangle then display its area using 
area= length * width
If the user picks 3. The program should ask for the base and height of the triangle then display its area using
area = 0.5 * base * height
If the user picks 4. The program should quit.
Input validation: If the user enters a number outside of 1-4 in the menu, the program should display an error message and ask them to enter a valid number.
If the user enters a negative number for any of the dimensions, the program should display an error message and ask them to enter a positive number.
*/

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
    int choice;
    double radius, length, width, base, height; // Declare variables for dimensions
    const double PI = 3.14159; // Define constant for PI

        cout << "Geometry Calculator" << endl;
        cout << "1. Calculate the area of a circle" << endl;
        cout << "\n" << "2. Calcualte the area of a rectangle" << endl;
        cout << "\n" << "3. Calculate the area of a triangle" << endl;
        cout << "\n" << "4. Quit program" << endl;
        cout << "\n" << "Choose which calculation you would like to perform (1-4): ";
        cin >> choice; 
        if (choice < 1 || choice > 4) // Input validation for menu selection
        { cout << "Invalid option. Please enter a number between 1 and 4. " << endl;}
        else if (choice == 1 )// calculate area of a circle 
        { 
            cout<< "Enter the radius of the circle: ";
            cin >> radius;
            if (radius < 0) //Input validation for negative radius
            { cout << "Invalid input. Please enter a positive number for the radius. " << endl;  }
            else
            { cout << fixed << setprecision(2) << "The area of the circle is: " << PI * pow(radius, 2) << endl; }
        }
        else if (choice == 2) // Calculate the area of a rectangle 
        { 
            cout << "Enter the length of the rectangle: ";
            cin >> length;
            if (length < 0 ) // Input validation for negative length
            { cout << "Invalid input. Please enter a positive number for length. " << endl; }
        else { 
            cout << "Enter the width of the rectangle: ";
            cin >> width;
            if (width < 0) // Input validation for negative width
            { cout << "Invalid input. Please enter a positive number for width. " << endl; }
            else 
            { cout << fixed << setprecision(2) << "The area of the rectangle is: " << length * width << endl; 
            }
        }
        }
    else if (choice == 3) // Calculate the area of a triangle 
    { cout << "Enter the base of the triangle: ";
        cin >> base;
        if (base < 0) // Input validation for negative base
        { cout << "Invalid input. Please enter a positive number for the base. " << endl; 
        cin >> base;}
        else 
        { cout << "Enter the height of the triangle: ";
        cin >> height; 
        if (height < 0) // Input validation for negative height
        { cout << "Invalid input. Please enter a positive number for the height. " << endl; }
        else 
        { cout << fixed << setprecision(2) << "The area of the triangle is: " << 0.5 * base * height << endl;
        }
        }
    }
    else if (choice == 4) // Quit program
    {cout << "Quitting program. Goodbye!" << endl; }

    return 0;
}
 
