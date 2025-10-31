//
// Created by Javohir Toshtemirov on 31/10/25.
//

#include <iostream>
using namespace std;

int main() {

    cout << "Enter string: ";
    string s;
    cin >> s;
    int a = 0, b = 0;
    for (auto x : s)
        if ('A' <= x && x <= 'Z')
            a ++;
        else if ('a' <= x && x <= 'z')
            b ++;
    if (a > b) {
        for (auto &x : s)
            if ('a' <= x && x <= 'z')
                x = (x - 'a') + 'A';
    } else {
        for (auto &x : s)
            if ('A' <= x && x <= 'Z')
                x = (x - 'A') + 'a';
    }
    cout << s;
}