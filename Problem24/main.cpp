#include <iostream>
#include <set>
using namespace std;

//Removing duplicate elements from an array
int main()
{
    int n;

    cout << "Enter number of elements: " << endl;
    cin >> n;

    int arr[n];
    cout << "Enter elements: " << endl;
    for (int i=0; i<n; i++)
        cin >> arr[i];

    set<int> s;
    for (int i=0; i<n; i++)
        s.insert(arr[i]);

    cout << "Array after removing duplicates: ";
    for (int x:s)
        cout << x << " ";
    cout << endl;

    return 0;
}
