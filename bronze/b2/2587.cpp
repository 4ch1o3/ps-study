#include <iostream>

void bubble_sort(int arr[], int len) {
    int temp = 0;

    for (int i = 0; i < len - 1; i++) {
        for (int j = 0; j < len - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int len = 5;
    int* arr = new int[len];
    int avg = 0;
    int mid = 0;

    for (int i = 0; i < len; i++) {
        std::cin >> arr[i];
        avg += arr[i] / 5;
    }

    bubble_sort(arr, len);
    mid = arr[len / 2 + 1];
    
    std::cout << avg << "\n" << mid;

    delete[] arr;
    return 0;
}