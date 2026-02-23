#include <iostream>
#include <cmath>
using namespace std;

//Check Armstrong number
int main()
{
    int n, original, digit, sum=0, digits=0;

    cout << "Enter a number: ";
    cin >> n;

    original = n;

    //Count digits
    int temp=n;
    while(temp!=0){
        digits++;
        temp /= 10;
    }

    //Calculate Armstrong sum
    temp=n;
    while(temp!=0){
        digit = temp%10;
        sum += pow(digit, digits);
        temp /= 10;
    }

    if(sum==original){
        cout << "Yes! Armstrong number." << endl;
    }else{
        cout << "Not an Armstrong number!" << endl;
    }

    return 0;
}
