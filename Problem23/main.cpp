#include <iostream>
using namespace std;

//Find second largest element in array
int main()
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements: ";
    for (int i=0; i<n; i++){
        cin >> arr[i];
    }

    if (n<2){
        cout << "Array must have at least 2 elements." << endl;
        return 0;
    }

    int largest = arr[0];
    int secondLargest = arr[1];

    if (secondLargest > largest){
        swap(largest, secondLargest);
    }

    for (int i=2; i<n; i++){
        if (arr[i]>largest){
            secondLargest = largest;
            largest = arr[i];
        }else if(arr[i]>secondLargest && arr[i]!=largest){
            secondLargest = arr[i];
        }
    }

    cout << "Second largest element is: " << secondLargest << endl;

    return 0;
}
