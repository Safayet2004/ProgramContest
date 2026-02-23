#include <iostream>
using namespace std;

//Celsius to Fahrenheit
int main()
{
    double celsius, fahrenheit;

    cout << "Enter temperature in celsius: ";
    cin >> celsius;

    fahrenheit = (celsius*9/5)+32;

    cout << celsius << "C is equals to " << fahrenheit << "F" << endl;

    return 0;
}
