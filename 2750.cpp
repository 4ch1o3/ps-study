#include <iostream>

void bubble_sort(int arr[], int len) {
    int temp = 0;

    for (int i = 0; i < len; i++) {
        for (int j = 0; j < len; j++) {
            if (arr[j] <= arr[j + 1])
                continue;
            else {
                temp = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = temp;
            }
        }
    } 
}

int main() {
    int n;
    std::cin >> n;

    int* arr = new int[n];

    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }
    
    // int len = sizeof(arr) / sizeof(arr[0]);

    bubble_sort(arr, n);

    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << "\n";
    }

    delete[] arr;
    return 0;
}