#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string word;
    cout << "Enter a word: ";
    cin >> word;

    int upperCount = 0, lowerCount = 0;
    for (char ch : word) {
        if (isupper(ch))
            upperCount++;
        else if (islower(ch))
            lowerCount++;
    }

    bool toUpper = (upperCount > lowerCount);

    for (char &ch : word) {
        if (toUpper)
            ch = toupper(ch);
        else
            ch = tolower(ch);
    }

    cout << "Result: " << word << endl;
    return 0;
}
