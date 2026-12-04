#include <iostream>
using namespace std;

int main()
{

    int nb = 0; // 30
    int ng = 0; // 20
    int nt = 0; // 6

    cout << "Enter the class room numbers: ";
    cin >> nb >> ng >> nt;

    // condition 1
    bool cond1 = (nb > 25);
    cout << cond1 <<endl;
    // condition 2
    bool cond2 = (ng <= 30);
    cout << cond2 <<endl;
    // condition 3
    bool cond3 = ((nb > 20 && nt > 2) || (ng > 30 && nt > 4));
    cout << cond3 <<endl;
    // condition 4
    bool cond4 = (nb < 60 || ng < 70);
    cout << cond4 <<endl;
    // condition 5
    bool cond5 = !(nb >= 60 || ng >= 70);
    cout << cond5 <<endl;
    // condition 6
    bool cond6 = (ng + 10 == nb);
    cout << cond6 <<endl;
    // condition 7
    bool cond7 = ((nb - ng > 10 || ng - nb > 10) || nt > 5);
    cout << cond7 <<endl;
    // condition 8
    bool cond8 = (nb - ng == 10 || ng - nb == 15);
    cout << cond8 <<endl;
    
    return 0;
}
