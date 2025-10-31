//
// Created by Javohir Toshtemirov on 31/10/25.
//

#include <iostream>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;
    int counts[26], ans = 0;
    for (int i = 0; i < 26; i ++)
        counts[i] = 0;
    for (auto x : s)
        if ('A' <= x && x <= 'Z')
            counts[x - 'A']++, ans += (counts[x - 'A'] == 1);
    cout << "Result: " << ans;
}