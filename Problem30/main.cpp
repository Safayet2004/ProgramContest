#include <iostream>
#include <string>

using namespace std;

//Converting string to lowercase and uppercase
int main()
{
    string str;

    cout << "Enter a string: " << endl;
    getline(cin, str);

    //Convert to uppercase
    string upper = str;
    for(int i=0; i<upper.length(); i++){
        upper[i] = toupper(upper[i]);
    }
    cout << "Uppercase: " << upper << endl;

    //Convert to lowercase
    string lower = str;
    for(int i=0; i<lower.length(); i++){
        lower[i] = tolower(lower[i]);
    }
    cout << "Lowercase: " << lower << endl;


    return 0;
}
