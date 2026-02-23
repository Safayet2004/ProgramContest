#include <iostream>
using namespace std;

//Function to find GCD
int gcd(int a, int b){
    while(b!=0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
//Function to find LCM
int lcm(int a, int b){
    return (a*b)/gcd(a,b);
}

int main()
{
    int num1, num2;

    cout << "Enter two numbers: " << endl;
    cin >> num1 >> num2;

    cout << "The GCD value is : " << gcd(num1, num2) << endl;
    cout << "The LCM value is: " << lcm(num1, num2) << endl;

    return 0;
}
