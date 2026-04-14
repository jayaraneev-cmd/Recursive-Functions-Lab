#include <iostream>
#include <string>
using namespace std;

double harmonic(int n) {
    if (n == 1) {
        return 1.0;
    }
    return 1.0 / n + harmonic(n - 1);
}

bool isPalindrome(string str, int start, int end) {
    if (start >= end) {
        return true;
    }
    if (str[start] != str[end]) {
        return false;
    }
    return isPalindrome(str, start + 1, end - 1);
}

bool checkPalindrome(string str) {
    return isPalindrome(str, 0, str.length() - 1);
}

void printTriangle(int n) {
    if (n == 0) {
        return;
    }

    printTriangle(n - 1);

    for (int i = 0; i < n; i++) {
        cout << "*";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter a number for harmonic calculation: ";
    cin >> n;
    cout << "Harmonic(" << n << ") = " << harmonic(n) << endl;

    cout << endl;

    string word;
    cout << "Enter a word to check palindrome: ";
    cin >> word;

    if (checkPalindrome(word)) {
        cout << word << " is a palindrome." << endl;
    } else {
        cout << word << " is NOT a palindrome." << endl;
    }

    cout << endl;

    int t;
    cout << "Enter number of rows for triangle: ";
    cin >> t;

    printTriangle(t);

    return 0;
}