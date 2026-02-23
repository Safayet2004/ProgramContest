#include <iostream>
using namespace std;

//Function to check strong number
int factorial(int n){
    int facto = 1;

    for (int i=1; i<=n; i++)
        facto *= i;
    return facto;
}

bool isStrongNumber(int num){
    int sum = 0;
    int original = num;

    while(num>0){
        int digit = num % 10;
        sum += factorial(digit);
        num /= 10;
    }
    return (sum == original);
}

int main()
{
    int num;

    cout << "Enter a number : " << endl;
    cin >> num;

    if (isStrongNumber(num))
        cout << num << " is a Strong number.";
    else
        cout << num << " is NOT a Strong number!";

    return 0;
}
