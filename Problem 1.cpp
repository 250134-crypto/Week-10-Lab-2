//
// Created by Javohir Toshtemirov on 31/10/25.
//

#include <iostream>
using namespace std;

void search(string &s, char &c) {
    for (auto x : s)
        if (x == c) {
            cout << "FOUND";
            return;
        }
    cout << "NOT FOUND";
}

int main() {
    char c;
    cin >> c;
    string s;
    cout << "Enter a string: ";
    cin >> s;
    search(s, c);
}