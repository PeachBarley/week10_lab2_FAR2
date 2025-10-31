#include <iostream>
using namespace std;
bool isAnagram(string s, string t) {
    if (s.length() != t.length()) {
        return false;
    }
    int cout[26] = {0};
    for (int i = 0; i < 26; i++) {
        cout[s[i] - 'a']++;
        cout[t[i] - 'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (cout[i] != 0) {
            return false;
        }
    }
    return true;
}
int main() {
    string text1, text2;
    cout << "Enter the first string: " << endl;
    cin >> text1;
    cout << "Enter the second string: " << endl;
    cin >> text2;
    bool res = isAnagram(text1, text2);
    if (res == true) {
        cout << "TRUE!" << endl;
    }else {
        cout << "FALSE!" << endl;
    }
    return 0;
}
