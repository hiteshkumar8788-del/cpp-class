#include <iostream>
using namespace std;

/* A. String comparison */
int compareStrings(char s1[], char s2[], int i) {
    if (s1[i] == '\0' && s2[i] == '\0') return 0;
    if (s1[i] < s2[i]) return -1;
    if (s1[i] > s2[i]) return 1;
    return compareStrings(s1, s2, i + 1);
}

/* B. Find largest */
int findMax(int arr[], int n) {
    if (n == 1) return arr[0];
    int maxRest = findMax(arr, n - 1);
    return (arr[n - 1] > maxRest) ? arr[n - 1] : maxRest;
}

/* C. Search element */
bool search(int arr[], int n, int key) {
    if (n == 0) return false;
    if (arr[n - 1] == key) return true;
    return search(arr, n - 1, key);
}

/* D. Print reverse */
void printReverse(int arr[], int n) {
    if (n == 0) return;
    cout << arr[n - 1] << " ";
    printReverse(arr, n - 1);
}

/* E. Palindrome */
bool isPalindrome(char s[], int start, int end) {
    if (start >= end) return true;
    if (s[start] != s[end]) return false;
    return isPalindrome(s, start + 1, end - 1);
}

/* F. Replace characters */
void replaceChar(char s[], char c1, char c2, int i) {
    if (s[i] == '\0') return;
    if (s[i] == c1) s[i] = c2;
    replaceChar(s, c1, c2, i + 1);
}

/* G. Sum of array */
int sumArray(int arr[], int n) {
    if (n == 0) return 0;
    return arr[n - 1] + sumArray(arr, n - 1);
}

/* H. Smallest character */
char smallestChar(char s[], int i, char minChar) {
    if (s[i] == '\0') return minChar;
    if (s[i] < minChar) minChar = s[i];
    return smallestChar(s, i + 1, minChar);
}

/* MAIN FUNCTION */
int main() {
    int choice;

    do {
        cout << "\n------ MENU ------\n";
        cout << "1. Compare Strings\n";
        cout << "2. Find Largest Element\n";
        cout << "3. Search Element\n";
        cout << "4. Print Array in Reverse\n";
        cout << "5. Check Palindrome\n";
        cout << "6. Replace Character\n";
        cout << "7. Sum of Array\n";
        cout << "8. Smallest Character in String\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            char *s1 = new char[100];
            char *s2 = new char[100];
            cout << "Enter first string: ";
            cin >> s1;
            cout << "Enter second string: ";
            cin >> s2;
            cout << "Result: " << compareStrings(s1, s2, 0) << endl;
            delete[] s1;
            delete[] s2;
            break;
        }

        case 2: {
            int n;
            cout << "Enter number of elements: ";
            cin >> n;
            int *arr = new int[n];
            for (int i = 0; i < n; i++)
                cin >> arr[i];
            cout << "Largest: " << findMax(arr, n) << endl;
            delete[] arr;
            break;
        }

        case 3: {
            int n, key;
            cout << "Enter number of elements: ";
            cin >> n;
            int *arr = new int[n];
            for (int i = 0; i < n; i++)
                cin >> arr[i];
            cout << "Enter element to search: ";
            cin >> key;
            cout << (search(arr, n, key) ? "Found" : "Not Found") << endl;
            delete[] arr;
            break;
        }

        case 4: {
            int n;
            cout << "Enter number of elements: ";
            cin >> n;
            int *arr = new int[n];
            for (int i = 0; i < n; i++)
                cin >> arr[i];
            printReverse(arr, n);
            cout << endl;
            delete[] arr;
            break;
        }

        case 5: {
            char *s = new char[100];
            cout << "Enter string: ";
            cin >> s;
            int len = 0;
            while (s[len] != '\0') len++;
            cout << (isPalindrome(s, 0, len - 1) ? "Palindrome" : "Not Palindrome") << endl;
            delete[] s;
            break;
        }

        case 6: {
            char *s = new char[100];
            char c1, c2;
            cout << "Enter string: ";
            cin >> s;
            cout << "Enter character to replace: ";
            cin >> c1;
            cout << "Enter new character: ";
            cin >> c2;
            replaceChar(s, c1, c2, 0);
            cout << "Modified string: " << s << endl;
            delete[] s;
            break;
        }

        case 7: {
            int n;
            cout << "Enter number of elements: ";
            cin >> n;
            int *arr = new int[n];
            for (int i = 0; i < n; i++)
                cin >> arr[i];
            cout << "Sum: " << sumArray(arr, n) << endl;
            delete[] arr;
            break;
        }

        case 8: {
            char *s = new char[100];
            cout << "Enter string: ";
            cin >> s;
            cout << "Smallest character: " << smallestChar(s, 1, s[0]) << endl;
            delete[] s;
            break;
        }

        case 0:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}
