#include <iostream>
using namespace std;

int main()
{
int number;

cout << "Enter the number: ";
cin >> number;

int fourth_digit = (number / 1000) % 10;

cout << "The 4th digit is: " << fourth_digit << endl;

    return 0;
}