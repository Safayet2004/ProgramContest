#include <iostream>
using namespace std;

//Diamond shape
int main()
{
    int n = 5;//height

    //Upper left
    for (int i=1; i<=n; i++){
        //Space
        for (int s=1; s<=n-i; s++)
            cout << " ";
        //Stars
        for (int j=1; j<=2*i-1; j++)
            cout << "*";
        cout << endl;
    }
    //Lower half
    for (int i=n-1; i>=1; i--){
        //Space
        for (int s=1; s<=n-i; s++)
            cout << " ";
        //Stars
        for (int j=1; j<=2*i-1; j++)
            cout << "*";
        cout << endl;
    }

    return 0;
}
