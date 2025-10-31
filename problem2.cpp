#include <iostream>
using namespace std;
void reverse(string& s) {
    int n = s.length();
    for (int i = 0; i < n / 2; i++) {
        char temp = s[i];
        s[i] = s[n - i - 1];
        s[n - i - 1] = temp;
    }
}
int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;
    reverse(s);
    cout << "Reversed: " << s << endl;
    return 0;
}