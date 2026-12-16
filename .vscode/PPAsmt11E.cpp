#include <iostream>
using namespace std;

bool isPalindrome(char s[], int start, int end) {
    if (start >= end)
        return true;

    if (s[start] != s[end])
        return false;

    return isPalindrome(s, start + 1, end - 1);
}

int main() {
    int n;
    cout<<"enter the lenth of string:";
    cin>>n;
    char s[n];
    cout<<"enter the string :";
    cin>>s;
    if (isPalindrome(s, 0, n - 1))
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}
