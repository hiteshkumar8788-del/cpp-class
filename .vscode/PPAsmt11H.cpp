#include <iostream>
using namespace std;

char smallestChar(char s[], int i, char minChar) {
    if (s[i] == '\0')
        return minChar;

    if (s[i] < minChar)
        minChar = s[i];

    return smallestChar(s, i + 1, minChar);
}

int main() {
    int n;
    cout<<"enter the lenth of string:";
    cin>>n;
    char s[n];
    cout<<"enter the string :";
    cin>>s;
    cout << smallestChar(s, 1, s[0]);
    return 0;
}
