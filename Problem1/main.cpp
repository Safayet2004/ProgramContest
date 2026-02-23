#include<iostream>
using namespace std;

//input three numbers and find the largest
int main(){
    int num1, num2, num3;

    cout << "Enter three numbers here: " << endl;
    cin >> num1 >> num2 >> num3;

    int largest=num1;

    if (num2>largest){
        largest = num2;
    }
    if (num3>largest){
        largest = num3;
    }

    cout << "The largest number is: " << largest << endl;

    return 0;
}
