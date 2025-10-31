//
// Created by Javohir Toshtemirov on 31/10/25.
//

#include <iostream>
using namespace std;


int main() {

    cout << "Enter string: ";
    string s;
    getline(cin, s);
    int a = 0, b = 0;
    for (auto &x : s) {
        if ('A' <= x && x <= 'Z')
            x = (x - 'A') + 'a';
        if (x == 'a' or x == 'i' or x == 'e' or x == 'o' or x == 'u')
            a ++;
        else if ('a' <= x && x <= 'z')
            b ++;
    }

    cout << "Vowels: " << a << "\nConstants: " << b;
}