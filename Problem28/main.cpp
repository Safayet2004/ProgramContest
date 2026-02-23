#include <iostream>
using namespace std;

//Count vowels and consonants
int main()
{
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    int vowels=0, consonants=0;

    for (char ch:str){
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')){
            char lower = tolower(ch);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u'){
                vowels++;
            }else{
                consonants++;
            }
        }
    }
    cout << "Number of vowels: " << vowels << endl;
    cout << "Number of consonants: " << consonants << endl;

    return 0;
}
