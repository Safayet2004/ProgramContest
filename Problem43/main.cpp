#include <iostream>
using namespace std;

//Function to count digits of a number
int countDigits(int num){
    int count = 0;

    if (num==0)
        return 1;

    num = abs(num);

    while (num > 0){
        num /= 10;
        count++;
    }
    return count;
}
int main()
{
    int num;

    cout << "Enter a number: " << endl;
    cin >> num;

    cout << "Number of digits = " << countDigits(num);

    return 0;
}
