#include <iostream>
#include <cctype>
#include <string>
using namespace std;

void count(const char s[], int counts[]) {
    for (int i = 0; i < 26; i++) {
        counts[i] = 0;
    }

    for (int i = 0; s[i] != '\0'; i++) {
        char ch = tolower(s[i]);
        if (ch >= 'a' && ch <= 'z') {
            counts[ch - 'a']++;
        }
    }
}

int main() {
    const int SIZE = 1000;
    char s[SIZE];
    cout << "Enter a string: ";
    cin.getline(s, SIZE);

    int counts[26];
    count(s, counts);

    cout << "Letter counts: ";
    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0) {
            cout << char('a' + i) << ": " << counts[i] << endl;
        }
    }

    return 0;
}
