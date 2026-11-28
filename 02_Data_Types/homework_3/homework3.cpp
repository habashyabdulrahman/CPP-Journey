#include <iostream>
using namespace std;

int main()
{
    int n1, n2, n3, n4, n5, n6, n7, n8 ;
    int evenNum, oddNum ;

    cout << "Enter the numbers: " ;
    cin >> n1 >> n2 >> n3 >> n4 >> n5 >> n6 >> n7 >> n8 ;

    evenNum = n2 + n4 + n6 + n8 ;
    oddNum = n1 + n3 + n5 +n7 ;

    cout << evenNum << " " << oddNum << endl;

    return 0;
}