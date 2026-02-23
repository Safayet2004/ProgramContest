#include <iostream>
using namespace std;

//Function to calculate power of a number
long long power(int base, int exponent){
    long long result = 1;

    for (int i=0; i<exponent; i++){
        result *= base;
    }

    return result;
}
int main()
{
    int base, exponent;

    cout << "Enter base: " << endl;
    cin >> base;

    cout << "Enter exponent: " << endl;
    cin >> exponent;

    cout << "Result = " << power(base, exponent);

    return 0;
}
