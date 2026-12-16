#include<iostream>

using namespace std;

template<typename T>

void sort(T arr[],int n){
    for(int i=0; i<n-1;i++){
        for(int j=0; j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                T temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
template<typename T>
void print_array(T arr[],int n){
    cout<<"Array : "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<"  ";
    }
    cout<<endl;
}
template <typename T>
void input_array(T arr[], int n) {
    for (int i = 0; i < n; i++)
        cin >> arr[i];
}

int main() {

    int choice;
    const int N = 5;

    cout << "Choose datatype\n";
    cout << "1. int\n";
    cout << "2. short\n";
    cout << "3. float\n";
    cout << "4. double\n";
    cout << "Enter choice: ";
    cin >> choice;


    
    switch (choice) {

    case 1: {
        int arr[N];
        cout << "Enter 5 int values:\n";
        input_array(arr, N);
        sort(arr, N);
        cout << "Sorted: ";
        print_array(arr, N);
        break;
    }

    case 2: {
        short arr[N];
        cout << "Enter 5 short values:\n";
        input_array(arr, N);
        sort(arr, N);
        cout << "Sorted: ";
        print_array(arr, N);
        break;
    }

    case 3: {
        float arr[N];
        cout << "Enter 5 float values:\n";
        input_array(arr, N);
        sort(arr, N);
        cout << "Sorted: ";
        print_array(arr, N);
        break;
    }

    case 4: {
        double arr[N];
        cout << "Enter 5 double values:\n";
        input_array(arr, N);
        sort(arr, N);
        cout << "Sorted: ";
        print_array(arr, N);
        break;
    }

    default:
        cout << "Invalid choice\n";
    }

    return 0;
}