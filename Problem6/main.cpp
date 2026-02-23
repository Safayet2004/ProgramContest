#include <iostream>
using namespace std;

//Print numbers from 1 to n
int main()
{
    int number;

    cout << "Enter a positive number: " << endl;
    cin >> number;

    cout << "Numbers from 1 to " << number << " are: " << endl;

    for (int i=1; i<=number; i++){
        cout << i << " ";
    }


    return 0;
}
