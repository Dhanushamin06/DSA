#include<iostream>
#include<algorithm>
using namespace std;

void unique_values(int arr[], int n) {
    // Sort array to group identical elements together
    sort(arr, arr + n);

    cout << "Elements with frequency 1: ";
    for (int i = 0; i < n; i++) {
        // Must be different from BOTH previous and next element to have frequency = 1
        if ((i == 0 || arr[i] != arr[i - 1]) && (i == n - 1 || arr[i] != arr[i + 1])) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
}

int main() {
    int arr[20];
    cout << "enter the number of elements: ";
    int n;
    cin >> n;
    cout << "enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    unique_values(arr, n);
    return 0;
}

