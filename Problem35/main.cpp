#include <iostream>
using namespace std;

//Function to check prime number
bool isPrime(int n){
    if (n <= 1)
        return false;
    for (int i=2; i<n; i++){
        if (n%i == 0){
            return false;
        }
    }
}
int main()
{
    int num;
    cout << "Enter a number: " << endl;
    cin >> num;

    if (isPrime(num))
        cout << "Prime number";
    else
        cout << "Not prime number";

    return 0;
}
