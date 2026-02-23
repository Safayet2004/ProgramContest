#include <iostream>
using namespace std;

//Check palindrome number
int main()
{
    int n, original, reversed = 0;

    original = n;

    cout << "Enter a number: ";
    cin >> n;

    if(n==0){
        cout << "Zero value is not allowed!";
    }else{
        while(n!=0){
            int digit = n%10;
            n = n/10;
            reversed = reversed*10 + digit;
        }
        if (original==reversed){
            cout << "Yes! Palindrome number." << endl;
        }else{
            cout << "Not a palindrome number at all!" << endl;
        }
    }

    return 0;
}
