#include <iostream>
using namespace std;

int main()
{
    int number;

    cout << "Enter The Numbers: ";
    cin >> number;

    int ones = number % 10;
    number = number / 10;

    int tens = number % 10;
    number = number / 10;

    int hundreds = number % 10 ;

    int result = ones + tens + hundreds;

    cout << "The Result of number is: " << result << endl;

    return 0;
}