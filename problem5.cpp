#include <iostream>
using namespace std;
int count(const string& s, char a) {
    int count = 0;
    for (int i=0; i<s.length(); i++) {
        if (a == s[i]) {
            count++;
        }
    }
    return count;
}

int main() {
    string text;
    char ch;
    cout<<"Enter Text: ";
    getline(cin, text);
    cout<<"Enter character: ";
    cin>>ch;
    cout<<"The character '"<<ch<<"' appears "<<count(text,ch)<<" times."<<endl;
    return 0;
}