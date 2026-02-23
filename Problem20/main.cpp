#include <iostream>
using namespace std;

//Count even and odd elements
int main()
{
    int n, even=0, odd=0;

    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements: " << endl;
    for (int i=0; i<n; i++){
        cin >> arr[i];

        if (arr[i]%2==0)
            even++;
        else
            odd++;
    }
    cout << "Even elements count: " << even << endl;
    cout << "Odd elements count: " << odd << endl;

    return 0;
}
