#include <iostream>
using namespace std;

//Check whether the number is even or odd
int main()
{
    int number;

    cout << "Give me a number: " << endl;
    cin >> number;

    if (number%2==0){
        cout << number << " is a even number!" << endl;
    }else{
        cout << number << " is a odd number!" << endl;
    }

    return 0;
}
