#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string word, reversed = "";
    cout << "Enter a word: ";
    cin >> word;

    for (int i = 0; i < word.length(); i++) {
        word[i] = tolower(word[i]);
    }

    for (int i = word.length() - 1; i >= 0; i--) {
        reversed += word[i];
    }

    if (word == reversed) {
        cout << "Output: true" << endl;
    } else {
        cout << "Output: false" << endl;
    }

    return 0;
}
