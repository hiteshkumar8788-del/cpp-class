#include "array_module.h"
#include <stdio.h>


/* Search element */
int search(int arr[], int n, int key) {
    if (n == 0) return 0;
    if (arr[n - 1] == key) return 1;
    return search(arr, n - 1, key);
}


/* Find largest element */
int findMax(int arr[], int n) {
    if (n == 1) return arr[0];
    int maxRest = findMax(arr, n - 1);
    return (arr[n - 1] > maxRest) ? arr[n - 1] : maxRest;
}


/* Sum of array */
int sumArray(int arr[], int n) {
    if (n == 0) return 0;
    return arr[n - 1] + sumArray(arr, n - 1);
}


/* Print reverse */
void printReverse(int arr[], int n) {
    if (n == 0) return;
    printf("%d ", arr[n - 1]);
    printReverse(arr, n - 1);
}
