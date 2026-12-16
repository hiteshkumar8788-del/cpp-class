#include <iostream>
using namespace std;

bool search(int arr[], int n, int num) {
    if (n == 0)
        return false;

    if (arr[n - 1] == num)
        return true;

    return search(arr, n - 1, num);
}

int main() {
    int n,num;
    cout<<"enter the lenth of array:";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of the array :";
    for(int i=0;i<n;i++){
        cin>> arr[i];
    }
    cout<<"enter the no to be found :";
    cin>>num;
    if (search(arr, n, num))
        cout << "Found";
    else
        cout << "Not Found";

    return 0;
}
