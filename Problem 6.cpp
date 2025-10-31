//
// Created by Javohir Toshtemirov on 31/10/25.
//

#include <iostream>
using namespace std;

void count(int counts[26], const string s) {
    for (auto x : s)
        if ('A' <= x && x <= 'Z')
            counts[x - 'A']++;
        else if ('a' <= x && x <= 'z')
            counts[x - 'a']++;
    for (int i = 0; i < 26; i ++)
        if (counts[i] > 0)
            cout << char('a' + i) << ": " << counts[i] << endl;
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;
    int counts[26];
    for (int i = 0; i < 26; i ++)
        counts[i] = 0;
    count(counts, s);
}