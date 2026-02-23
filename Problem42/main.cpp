#include <iostream>
using namespace std;

//Recursive Fibonacci
int fibonacci(int num){
    if(n==0)
        return 0;
    if(n==1)
        return 1;

    return fibonacci(n-1)+fibonacci(n-2);
}
int main()
{
    int num;

    cout << "Enter a number : " << endl;
    cin >> num;

    cout << "Fibonacci series : " << fibonacci(num);

    return 0;
}
