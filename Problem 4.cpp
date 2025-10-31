//
// Created by Javohir Toshtemirov on 31/10/25.
//

#include <iostream>
using namespace std;

bool palindrom(string &s) {
    for (int l = 0, r = (int)s.size() - 1; l < r; l ++, r --)
        if (s[l] != s[r])
            return false;
    return true;
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;
    if (palindrom(s))
        cout << "Palindrom";
    else
        cout << "Not Palindrom";
}