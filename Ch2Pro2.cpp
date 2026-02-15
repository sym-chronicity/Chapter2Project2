#include <iostream>
/*
 *
 *   Code File Name: Chapter2Exercise2.cpp
 *
 *   Programmer: Avery Ayers
 *
 *   Due Date: 02/15/2026
 *
 *   Requirements: Create a program which calculates the Miles Per Gallon of 
 *   their car based off their most recent drive.
 *
 */


int main(){
    /* The assignment doesn't say whether it needs decimal precision or not.
     * So I'll default to this.
     */ 
    double milesDriven = 0, gallonsUsed = 0;
    std::cout << "This is a program designed to calculate the\n"
            << "MPG(Miles Per Gallon) of your vehicle\n"
            << "based on your most recent drive.\n"
            << "To start, enter the number of miles you\n"
            << "drove below, you may enter decimals if desired:\n";
    std::cin >> milesDriven;
    /* 
        * The output was readable before but I wanted to make it more 
        * organized. The bar below made of underscores is an attempt 
        * to make it nicer to look at and read.
        */
    std::cout << "_________________________________________________\n"
            << "Now that you've entered the number of miles you\n"
            << "drove, please enter how much gas your car used\n"
            << "in gallons, you may also enter decimals for this value:\n";
    std::cin >> gallonsUsed;
    double result = milesDriven/gallonsUsed;
    std::cout << "__________________________________________________\n"
            << "During your trip you travelled " << milesDriven << "\n"
            << "and used " << gallonsUsed << " gallons of gas" << "\n"
            << "Your MPG(Miles Per Gallon) on this trip was: " << result << "\n";
}