#include <iostream>   
#include <cmath>                                // for pow()
using namespace std;

int main() {

    double principal;
    double rate;
    int time;
    double amount;

    cout << "Please enter the principal amount (R): ";         //Prompt user to enter the inital amount
    cin >> principal;


    if (principal <= 0) {
        cout << "Error: The principal amount must be greater than 0." << endl;
        return 1;                                          //This function ends the program if an invalid amount is put
    }


    cout << "Please enter the annual interest rate (in %): ";    //Prompt user to enter the annual interest rate in percentage
    cin >> rate;


    if (rate <= 0) {
        cout << "Error: Interest rate must be greater than 0." << endl;
        return 1;
    }

    rate = rate / 100;              //This function converts the interest rate in percentage to a decimal for calculations

    cout << "Please enter the time in years: ";
    cin >> time;

    if (time <= 0) {
        cout << "Error: Time cannot be less than 0." << endl;
        return 1;
    }

    amount = principal * pow(1 + rate, time);    //This is the compound interest formula

    cout << "Final amount after " << time << " years is: R" << amount << endl;

    char option;                             // Gives the user an option to see whether or not the would like to know their yearly breakdown
    cout << "Do you want to see the yearly breakdown? (Y/N): ";
    cin >> option;


    if (option == 'Y' || option == 'y') {                // It shows how the amount grows every year if Yes is selected
        cout << "\nYearly Breakdown:\n";
        for (int i = 1; i <= time; i++) {
            double yearAmount = principal * pow(1 + rate, i);    //This function calculates the amount for each year using the compound interes formula
            cout << "Year " << i << ": R" << yearAmount << endl;
        }
    }

    return 0;
}

