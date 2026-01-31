/**
 * @file Lab2_woliver2.cpp
 * @author Wilton Oliver
 * @date 2026-01-30
 * @brief A program to calculate the perimeter of a rectangle from user input.
 */

#include <iostream>
using namespace std;

int main() {

    // Create variables for user input, then calculating the rect. perimeter
    float rect_length, rect_width, rect_perimeter;

    // Introduce the user to the program
    cout << "This program calculates the perimeter of a rectangle" << endl;

    // Prompt the user to enter any number length for the rectanlge
    cout << endl << "Please enter a length for a rectangle: ";
    cin >> rect_length;

    // Prompt the user to enter any number width for the rectangle
    cout << endl << "Now enter a width for the rectangle: ";
    cin >> rect_width;

    // Inform the user that the program is calculating the rect. perimeter
    cout << endl << "Calculating..." << endl;
    rect_perimeter = 2 * (rect_length + rect_width);

    // Print the calculated rectangle perimeter to the user
    cout << endl << "The perimeter of the rectangle is: " << rect_perimeter << endl;

}
