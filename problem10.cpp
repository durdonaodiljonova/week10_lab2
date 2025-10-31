#include <iostream>
#include <string>
using namespace std;

int value(char r) {
    switch (r) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return 0;
    }
}

int romanToInt(const string& s) {
    int total = 0;
    for (size_t i = 0; i < s.length(); i++) {
        int curr = value(s[i]);
        int next = (i + 1 < s.length()) ? value(s[i + 1]) : 0;

        if (curr < next) {
            total += (next - curr);
            i++;
        } else {
            total += curr;
        }
    }
    return total;
}

int main() {
    string roman;
    cout << "Enter a Roman numeral: ";
    cin >> roman;

    int number = romanToInt(roman);
    cout << "Integer value: " << number << endl;

    return 0;
}
