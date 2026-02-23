#include <iostream>
using namespace std;

//Input n numbers and print them
int main()
{
    int n;

    cout << "Enter a number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements: " << endl;
    for (int i=0; i<n; i++){
        cin >> arr[i];
    }

    cout << "You have entered: " << endl;
    for (int i=0; i<n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
