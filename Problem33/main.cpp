#include <iostream>
using namespace std;

//String without spaces
int main()
{
    string str;

    cout << "Enter a string: " << endl;
    getline(cin, str);

    string result = " ";

    for (int i=0; i<str.length(); i++){
        if (str[i] != ' '){
            result += str[i];
        }
    }

    cout << "String without spaces: " << result;

    return 0;
}
