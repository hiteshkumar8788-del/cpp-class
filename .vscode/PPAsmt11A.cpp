#include <iostream>
using namespace std;

int compare(char s1[], char s2[], int i) {
    if (s1[i] == '\0' && s2[i] == '\0')
        return 0;   // both strings ended OR Same

    if (s1[i] < s2[i])
        return -1;
    if (s1[i] > s2[i])
        return 1;

    return compare(s1, s2, i + 1);
}

int main() {
    int n1;
    cout<<"enter the lenth of string1:";
    cin>>n1;
    char s1[n1];
    cout<<"enter the string 1:";
    cin>>s1;
    int n2;
    cout<<"enter the lenth of string2:";
    cin>>n2;
    char s2[n2];
    cout<<"enter the string2  :";
    cin>>s2;
    cout << compare(s1, s2, 0);
    return 0;
}
