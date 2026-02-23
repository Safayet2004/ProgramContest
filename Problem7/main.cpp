#include <iostream>
using namespace std;

//Factorial of a number
int main()
{
    int n;
    unsigned long long factorial = 1;

    cout << "Enter a positive number: " << endl;
    cin >> n;

    if (n<0){
        cout << "Factorial is not possible for negative numbers." << endl;
    }else{
        for (int i=n; i>=1; i--){
            factorial *= i;
        }
        cout << "Factorial of " << n << " is: " << factorial << endl;
    }

    return 0;
}
