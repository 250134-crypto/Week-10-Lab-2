//
// Created by Javohir Toshtemirov on 31/10/25.
//

#include <iostream>
using namespace std;

bool isAnagram(string &s, string &c) {
    int a[26];

    for (auto x : s)
        a[x - 'a'] ++;

    for (auto x : c)
        a[x - 'a'] --;

    for (int i = 0; i < 26; i ++)
        if (!a[i])
            return false;

    return true;
}

int main() {
    string c;
    cin >> c;
    string s;
    cout << "Enter a string: ";
    cin >> s;
    if (isAnagram(s, c))
        cout << "Anagram";
    else
        cout << "Not anagram";
}