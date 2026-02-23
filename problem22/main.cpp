#include <iostream>
using namespace std;

//Selection Sort
int main()
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n], arr2[n];

    cout << "Enter elements: " << endl;
    for (int i=0; i<n; i++){
        cin >> arr[i];
        arr2[i] = arr[i]; //Copy for descending
    }

    //Ascending order
    for (int i=0; i<n-1; i++){
        int minIndex = i;

        for (int j=i+1; j<n; j++){
            if (arr[j] < arr[minIndex]){ //Look for the smallest
                minIndex = j;
            }
        }

        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
    cout << "Ascending order: ";
    for (int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    // Descending order
    for (int i=0; i<n-1; i++) {
        int maxIndex = i;
        for (int j=i+1; j<n; j++) {
            if (arr2[j] > arr2[maxIndex]) { //Look for the largest
                maxIndex=j;
            }
        }
        int temp = arr2[i];
        arr2[i] = arr2[maxIndex];
        arr2[maxIndex] = temp;
    }

    cout << "Descending order: ";
    for (int i = 0; i < n; i++) {
        cout << arr2[i] << " ";
    }
    cout << endl;



    return 0;
}
