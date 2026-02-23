#include <iostream>
#include <string>
using namespace std;

//Find length of a string
int main()
{
    string str;

    cout << "Enter a string: ";
    getline(cin, str);

    int length = str.length();

    cout << "Length of the string is: " << length << endl;

    return 0;
}
