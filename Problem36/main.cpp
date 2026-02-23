#include <iostream>
using namespace std;

//Function to calculate factorial

long long factorial(int num){
    long long facto = 1;

    for (int i=1; i<=num; i++){
        facto *= i;
    }

    return facto;
}
int main()
{
    int num;

    cout << "Enter a number: " << endl;
    cin >> num;

    cout << "Factorial: " << factorial(num);

    return 0;
}
