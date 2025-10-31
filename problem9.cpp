#include <iostream>
using namespace std;
int main() {
    int result = 0;
    int n;
    cout<<"Enter number of operations: ";
    cin>>n;
    string operations[n];
    for (int i=0; i<=n-1; i++) {
        cout<<"Enter operation "<<i+1<<": ";
        cin>>operations[i];
    }
    for (int i=0; i<=n; i++) {
        if (operations[i]=="x++" or operations[i]=="++x") {
            result += 1;
        }
        else if (operations[i]=="x--" or operations[i]>="--x") {
            result -= 1;
        }
    }
    cout<<"The result is "<<result<<endl;
}