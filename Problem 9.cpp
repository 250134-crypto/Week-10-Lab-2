//
// Created by Javohir Toshtemirov on 31/10/25.
//

#include <iostream>
using namespace std;

int main() {
    int n, x = 0;
    cout << "Enter an integer: ";
    cin >> n;

    for (int i = 0; i < n; i ++) {
        char a, b, c;
        cin >> a >> b >> c;
        if (b == '+')
            x ++;
        else
            x --;
    }
    cout << "Result: " << x;
}