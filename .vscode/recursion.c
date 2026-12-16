#include "recursion.h"
#include <stdio.h>

/* A. String comparison */
int compareStrings(char s1[], char s2[], int i) {
    if (s1[i] == '\0' && s2[i] == '\0')
        return 0;
    if (s1[i] < s2[i])
        return -1;
    if (s1[i] > s2[i])
        return 1;
    return compareStrings(s1, s2, i + 1);
}

/* B. Find largest element */
int findMax(int arr[], int n) {
    if (n == 1)
        return arr[0];
    int maxRest = findMax(arr, n - 1);
    return (arr[n - 1] > maxRest) ? arr[n - 1] : maxRest;
}

/* C. Search element */
int search(int arr[], int n, int key) {
    if (n == 0)
        return 0;
    if (arr[n - 1] == key)
        return 1;
    return search(arr, n - 1, key);
}

/* D. Print array in reverse */
void printReverse(int arr[], int n) {
    if (n == 0)
        return;
    printf("%d ", arr[n - 1]);
    printReverse(arr, n - 1);
}

/* E. Palindrome check */
int isPalindrome(char s[], int start, int end) {
    if (start >= end)
        return 1;
    if (s[start] != s[end])
        return 0;
    return isPalindrome(s, start + 1, end - 1);
}

/* F. Replace character */
void replaceChar(char s[], char c1, char c2, int i) {
    if (s[i] == '\0')
        return;
    if (s[i] == c1)
        s[i] = c2;
    replaceChar(s, c1, c2, i + 1);
}

/* G. Sum of array */
int sumArray(int arr[], int n) {
    if (n == 0)
        return 0;
    return arr[n - 1] + sumArray(arr, n - 1);
}

/* H. Smallest character */
char smallestChar(char s[], int i, char minChar) {
    if (s[i] == '\0')
        return minChar;
    if (s[i] < minChar)
        minChar = s[i];
    return smallestChar(s, i + 1, minChar);
}
