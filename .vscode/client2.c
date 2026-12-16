#include "recursion.h"
#include <stdio.h>
#include<stdlib.h>

int main() {
    int choice;

    do {
        printf("\n------ MENU ------\n");
        printf("1. Compare Strings\n");
        printf("2. Find Largest Element\n");
        printf("3. Search Element\n");
        printf("4. Print Array in Reverse\n");
        printf("5. Check Palindrome\n");
        printf("6. Replace Character\n");
        printf("7. Sum of Array\n");
        printf("8. Smallest Character in String\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1: {
            char *s1 = (char *)malloc(100 * sizeof(char));
            char *s2 = (char *)malloc(100 * sizeof(char));

            printf("Enter first string: ");
            scanf("%s", s1);
            printf("Enter second string: ");
            scanf("%s", s2);

            printf("Result: %d\n", compareStrings(s1, s2, 0));

            free(s1);
            free(s2);
            break;
        }

        case 2: {
            int n;
            printf("Enter number of elements: ");
            scanf("%d", &n);

            int *arr = (int *)malloc(n * sizeof(int));
            for (int i = 0; i < n; i++)
                scanf("%d", &arr[i]);

            printf("Largest: %d\n", findMax(arr, n));

            free(arr);
            break;
        }

        case 3: {
            int n, key;
            printf("Enter number of elements: ");
            scanf("%d", &n);

            int *arr = (int *)malloc(n * sizeof(int));
            for (int i = 0; i < n; i++)
                scanf("%d", &arr[i]);

            printf("Enter element to search: ");
            scanf("%d", &key);

            printf("%s\n", search(arr, n, key) ? "Found" : "Not Found");

            free(arr);
            break;
        }

        case 4: {
            int n;
            printf("Enter number of elements: ");
            scanf("%d", &n);

            int *arr = (int *)malloc(n * sizeof(int));
            for (int i = 0; i < n; i++)
                scanf("%d", &arr[i]);

            printReverse(arr, n);
            printf("\n");

            free(arr);
            break;
        }

        case 5: {
            char *s = (char *)malloc(100 * sizeof(char));
            printf("Enter string: ");
            scanf("%s", s);

            int len = 0;
            while (s[len] != '\0') len++;

            printf("%s\n", isPalindrome(s, 0, len - 1) ? "Palindrome" : "Not Palindrome");

            free(s);
            break;
        }

        case 6: {
            char *s = (char *)malloc(100 * sizeof(char));
            char c1, c2;

            printf("Enter string: ");
            scanf("%s", s);
            printf("Enter character to replace: ");
            scanf(" %c", &c1);
            printf("Enter new character: ");
            scanf(" %c", &c2);

            replaceChar(s, c1, c2, 0);
            printf("Modified string: %s\n", s);

            free(s);
            break;
        }

        case 7: {
            int n;
            printf("Enter number of elements: ");
            scanf("%d", &n);

            int *arr = (int *)malloc(n * sizeof(int));
            for (int i = 0; i < n; i++)
                scanf("%d", &arr[i]);

            printf("Sum: %d\n", sumArray(arr, n));

            free(arr);
            break;
        }

        case 8: {
            char *s = (char *)malloc(100 * sizeof(char));
            printf("Enter string: ");
            scanf("%s", s);

            printf("Smallest character: %c\n", smallestChar(s, 1, s[0]));

            free(s);
            break;
        }

        case 0:
            printf("Exiting program.\n");
            break;

        default:
            printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}


// int main() {

//     /* A */
//     char s1[] = "APPLE";
//     char s2[] = "APRICOT";
//     printft(ring compare: %d\n", compareStrings(s1, s2, 0));

//     /* B */
//     int arr[] = {10, 45, 2, 99, 23};
//     printfa(rgest element: %d\n", findMax(arr, 5));

//     /* C */
//     printfe(arch 99: %d\n", search(arr, 5, 99));

//     /* D */
//     printfe(verse array: ");
//     printReverse(arr, 5);
//     printfn(");

//     /* E */
//     char p[] = "ABCDCBA";
//     printfa(lindrome: %d\n", isPalindrome(p, 0, 6));

//     /* F */
//     char r[] = "banana";
//     replaceChar(r, 'a', 'x', 0);
//     printfe(placed string: %s\n", r);

//     /* G */
//     printfu(m of array: %d\n", sumArray(arr, 5));

//     /* H */
//     char h[] = "recursion";
//     printfm(allest character: %c\n", smallestChar(h, 1, h[0]));

//     return 0;
// }
