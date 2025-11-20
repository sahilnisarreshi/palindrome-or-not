// check whether the given string is palindrome or not
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

bool ispalindrome(string str) {
    int i = 0;
    int j = str.length() - 1;
    while (i <= j) {
        if (str[i] != str[j]) return false;
        i++;
        j--;
    }
    return true;
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    if (ispalindrome(s))
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}
