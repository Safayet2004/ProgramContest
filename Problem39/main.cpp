#include <iostream>
using namespace std;

//Function to check palindrome
bool isPalindrome(int num){
    int original = num;
    int reversed = 0;

    while(num > 0){
        int digit = num%10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }
    return (original == reversed)
}
int main()
{
    int n;

    cout << "Enter a number: " << endl;
    cin >> n;

    if (isPalindrome(n))
        cout << "Palindrome!";
    else
        cout << "NOT Palindrome!";

    return 0;
}
