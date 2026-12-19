#include <iostream>
using namespace std;

int main()
{
    double first_number, second_number;

cout << "Enter the first number: ";
cin >> first_number;

cout << "Enter the second number: ";
cin >> second_number;

double division_result = first_number / second_number;
int whole_part = division_result;
double fraction_part = division_result - whole_part;

cout << "The fraction part is: " << fraction_part << endl;

    return 0;
}