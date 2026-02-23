#include <iostream>
using namespace std;

//Count words in sentence
int main()
{
    string sentence;
    cout << "Enter a sentence: ";
    getline(cin, sentence);

    int wordCount = 0;
    bool inWord = false;

    for (char ch:sentence){
        if (ch!=' ' && !inWord){
            wordCount++;
            inWord = true;
        }else if (ch == ' '){
            inWord = false;
        }
    }
    cout << "Number of words: " << wordCount << endl;

    return 0;
}
