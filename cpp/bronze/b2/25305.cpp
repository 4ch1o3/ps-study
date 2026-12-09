#include <iostream>

void bubble_sort(int arr[], int len) {
    int temp = 0;
    for (int i = 0; i < len - 1; i++) {
        for (int j = 0; j < len - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                temp = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int main() {
    int n = 0;
    int k = 0;
    int len = 0;
    std::cin >> n >> k;
    
    int* arr = new int[n];
    len = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }
    bubble_sort(arr, n);

    // for (int i = 0; i < n; i++) {
    //     std::cout << arr[i] << " ";
    // }

    std::cout << arr[k - 1];

    delete[] arr;
    return 0;
}