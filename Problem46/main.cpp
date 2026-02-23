#include <iostream>
using namespace std;

//Function to check Niven Number
bool isHarshad(int num){
    int sum = 0;
    int original = num;

    while(num>0){
        sum += num % 10;
        num /= 10;
    }

    return (original % sum == 0);
}
int main()
{
    int num;

    cout << "Enter a number : " << endl;
    cin >> num;

    if (isHarshad(num))
        cout << num << " is a Harshad number.";
    else
        cout << num << " is NOT a Harshad number!";

    return 0;
}
