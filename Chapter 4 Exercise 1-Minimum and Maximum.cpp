/* Program File Name: Chapter 4 Exercise 1 - Minimum/Maximum
   Programmer: Samuel DesJardins
   Date: Septmber 2025
   Requirements:
   Write a program that asks the user to enter two numbers.
   The program should use the conditional operator to determine which number is the smaller and which is the larger.
*/

#include <iostream>
using namespace std;

int main()
{
    int number1,
        number2;

        cout << endl;
        cout << "Enter Number 1:";
        cin >> number1;
        cout << "Enter Number 2:";
        cin >> number2;
    
        cout << endl;

        if (number1 < number2)
        {
            cout << "Number 1 (" << number1 << ")";
            cout << " is smallest" << endl;
            cout << "Number 2 (" << number2 << ")";
            cout << " is largest" << endl;
        }
        else
        {
            cout << "Number 1 (" << number1 << ")";
            cout << " is largest" << endl;
            cout << "Number 2 (" << number2 << ")";
            cout << " is smallest" << endl;
        }
        
        cout << endl;

        return 0;
        
}

