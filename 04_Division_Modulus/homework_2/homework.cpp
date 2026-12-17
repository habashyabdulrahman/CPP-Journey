#include <iostream>
using namespace std;

int main()
{

    double n1, n2, n3, n4, n5;

    cout << "Enter the numbers: ";
    cin >> n1 >> n2 >> n3 >> n4 >> n5;

    double sum_first_3 = n1 + n2 + n3;
    double sum_last_2 = n4 + n5;

    double average = (sum_first_3 + sum_last_2) / 5;
    cout << "The Average is: " << average << endl;

    double division_two_sums = sum_first_3 / sum_last_2;
    cout << "Division TWO Sums is: " << division_two_sums << endl;

    double average_first_3 = sum_first_3 / 3;
    double average_last_2 = sum_last_2 / 2;
    double average_two_sums = average_first_3 / average_last_2;
    cout << "Average TWO Sums is: " << average_two_sums << endl;

    return 0;
}