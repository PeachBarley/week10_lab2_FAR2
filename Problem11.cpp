#include <iostream>
#include <string>
using namespace std;

string word;
    cin >> word;
    int upperCount = 0, lowerCount = 0;
    for (int i = 0; i < word.length(); i++) {
        if (word[i] >= 'a' && word[i] <= 'z') {
            upperCount++;
        }else {
            lowerCount++;
        }
    }
    cout << upperCount << endl;

int