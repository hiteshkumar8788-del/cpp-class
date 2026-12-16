#include <iostream>
using namespace std;

int sumArray(int arr[], int n) {
    if (n == 0)
        return 0;

    return arr[n - 1] + sumArray(arr, n - 1);
}

int main() {
    int n;
    cout<<"enter the lenth of array:";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of the array :";
    for(int i=0;i<n;i++){
        cin>> arr[i];
    }
    cout << sumArray(arr, 5);
    return 0;
}
