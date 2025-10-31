//
// Created by Javohir Toshtemirov on 31/10/25.
//

#include <iostream>
using namespace std;

int count(string &s, char a) {
    int ans = 0;
    for (auto x : s)
        ans += (x == a);
    return ans;
}

int main() {
    char a;
    cout << "Enter a character: ";
    cin >> a;
    string s;
    cout << "Enter a string: ";
    cin >> s;
    cout << a << " find " << count(s, a) << " times in this string";
}