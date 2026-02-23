#include <iostream>
#include <string>
using namespace std;

//Compare two strings
int main()
{
    string str1, str2;
    cout << "Enter first string: ";
    getline(cin, str1);
    cout << "Enter second string: ";
    getline(cin, str2);

    int lenstr1 = str1.length();
    int lenstr2 = str2.length();


    if(lenstr1==lenstr2){
        cout << "Strings are equal." << endl;
    }else if(lenstr1>lenstr2){
        cout << "First string is greater than second string." << endl;
    }else{
        cout << "First string is smaller than second string." << endl;
    }

    return 0;
}
