#include <iostream>
using namespace std;

//Reverse a number
int main()
{
    int n, reverse = 0;

    cout << "Enter a number: ";
    cin >> n;

    if(n==0){
        cout << "Zero value is not allowed!";
    }else{
        while(n!=0){
            int digit = n%10;
            n = n/10;
            reverse = reverse*10 + digit;
        }
    }
    cout << "Reversed number = " << reverse << endl;

    return 0;
}
