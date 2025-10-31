#include <iostream>
using namespace std;
bool isAnagram(string s, string t) {
    if (s.length() != t.length()) {
        return false;
    }
    int count[26];
    for (int i = 0; i < 26; i++) {
        count[s[i]-'a']++;
        count[t[i]-'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }
    return true;
}
int main() {
    string text1, text2;
    cout << "Enter First Word: ";
    getline(cin, text1);
    cout << "Enter Second Word: ";
    getline(cin, text2);
    bool ans = isAnagram(text1, text2);
    if (ans) {
        cout<<"TRUE"<<endl;
    }
    else {
        cout<<"FALSE"<<endl;
    }
    return 0;
}