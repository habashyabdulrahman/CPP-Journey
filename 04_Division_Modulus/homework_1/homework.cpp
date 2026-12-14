#include <iostream>
using namespace std;

int main()
{

    int num;
    int numb;
    int number;

    // %2
    cout << "Enter the number: ";
    cin >> num ;

    bool is_even_1 = (num % 2 == 0);

    cout << "Is it even? " << is_even_1 << endl;

    // %10

    cout << "Enter the number: ";
    cin >> numb;

    int last_digit = numb % 10;

    bool is_even_2 = (last_digit == 0) || (last_digit == 2) || (last_digit == 4) || (last_digit == 6) || (last_digit == 8);

    cout << "Is it even? " << is_even_2 << endl;

    // /2
    cout << "Enter the number: ";
    cin >> number;

    int half = number / 2;
    bool is_even_3 = (half * 2 == number);

    cout << "Is it even? " << is_even_3 << endl;

    return 0;
}