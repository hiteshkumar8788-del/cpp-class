#include <iostream>
using namespace std;

void replaceChar(char s[], char c1, char c2, int i) {
    if (s[i] == '\0')
        return;

    if (s[i] == c1)
        s[i] = c2;

    replaceChar(s, c1, c2, i + 1);
}

int main() {
    int n;
    char c1,c2;
    cout<<"enter the lenth of string:";
    cin>>n;
    char s[n];
    cout<<"enter the string :";
    cin>>s;
    cout<<"enter the alphabet you want to change :";
    cin>>c1;
    cout<<"write which alphabet you want to write :";
    cin>>c2;
    replaceChar(s, c1, c2, 0);
    cout <<"modified string :"<<s;
    return 0;
}
