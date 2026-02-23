#include <iostream>
using namespace std;

//Function to find max
int findMax(int a, int b){
    return (a>b) ? a : b;
}

int main()
{
    int x, y;

    cout << "Enter two numbers: " << endl;
    cin >> x >> y;

    cout << "Maximum = " << findMax(x,y);


    return 0;
}
