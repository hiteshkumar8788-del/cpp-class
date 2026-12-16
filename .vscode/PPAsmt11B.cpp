#include <iostream>
using namespace std;

int findMax(int arr[], int n) {
    if (n == 1)
        return arr[0];

    int maxOfRest = findMax(arr, n - 1);
    return (arr[n - 1] > maxOfRest) ? arr[n - 1] : maxOfRest;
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
    cout << findMax(arr, n);
    return 0;
}
