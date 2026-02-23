#include <iostream>
#include <cmath>
using namespace std;

//Binary to Decimal
int binaryToDecimal(long long binary){
    int decimal=0, i=0;

    while (binary>0){
        int digit = binary % 10;
        decimal += digit * pow(2,i);
        binary /= 10;
        i++
    }
    return decimal;
}
int main()
{
    long long binary;

    cout << "Enter a binary number : " << endl;
    cin >> binary;

    cout << "Decimal number = " << binaryToDecimal(binary);

    return 0;
}
