#include <iostream>
using namespace std;

//Find the frequency of each character
int main()
{
    string str;

    cout << "Enter a string: ";
    getline(cin, str);

    int freq[256] = {0};

    for (char ch:str){
        freq[(int)ch]++;
    }
    cout << "Frequency of characters: " << endl;

    for (int i=0; i<256; i++){
        if (freq[i]!=0){
            cout << (char)i << " : " << freq[i] << endl;
        }
    }

    return 0;
}
