#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of letters: ";
    cin >> n;
    string s[n];
    cout << "Enter the letters: ";
    for (int i = 0; i < n; i++) {
        cin >> s[i];
    }

    for (int i = 0; i < n / 2; i++) {
        swap(s[i], s[n - i - 1]);
    }

    cout << "Reversed array of word: " << endl;
    for (int i = 0; i < n; i++) {
        cout << s[i] << " ";
    }

    cout << endl;
    return 0;
}
