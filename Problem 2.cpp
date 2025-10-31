//
// Created by Javohir Toshtemirov on 31/10/25.
//

#include <iostream>
using namespace std;

void swap(char &a, char &b) {
    char temp = a;
    a = b;
    b = temp;
}

void f(string &s) {
    for (int l = 0, r = (int)s.size() - 1; l < r; l ++, r --)
        swap(s[l], s[r]);
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;
    f(s);
}