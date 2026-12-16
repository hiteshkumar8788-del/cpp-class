#include "string_module.h"


/* Palindrome check */
int isPalindrome(char s[], int start, int end) {
    if (start >= end) return 1;
    if (s[start] != s[end]) return 0;
    return isPalindrome(s, start + 1, end - 1);
}


/* String comparison */
int compareStrings(char s1[], char s2[], int i) {
    if (s1[i] == '\0' && s2[i] == '\0') return 0;
    if (s1[i] < s2[i]) return -1;
    if (s1[i] > s2[i]) return 1;
    return compareStrings(s1, s2, i + 1);
}



/* Smallest character */
char smallestChar(char s[], int i, char minChar) {
    if (s[i] == '\0') return minChar;
    if (s[i] < minChar) minChar = s[i];
    return smallestChar(s, i + 1, minChar);
}

/* Replace character */
void replaceChar(char s[], char c1, char c2, int i) {
    if (s[i] == '\0') return;
    if (s[i] == c1) s[i] = c2;
    replaceChar(s, c1, c2, i + 1);
}