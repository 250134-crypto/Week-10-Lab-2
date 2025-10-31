//
// Created by Javohir Toshtemirov on 31/10/25.
//

#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter an integer to convert to Roman numerals: ";
    cin >> num;

    if (num <= 0 || num > 3999)
        cout << "Invalid input. Please enter an integer between 1 and 3999.";
    else {
        string str_romans[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
        int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};

        string result = "";

        for (int i = 0; i < 13; ++i) {
            while (num >= values[i]) {
                result += str_romans[i];
                num -= values[i];
            }
        }
        cout << "The Roman numeral for this number is: " << integerToRoman(num);
    }
}