#include <iostream>
#include <vector>

using std::vector;

void bubble_sort(int arr[], int len) { // O(n^2)
    int temp;

    for (int i = 0; i < len - 1; i++) {
        if (arr[i] < arr[i + 1])
            continue;
        else {
            temp = arr[i + 1];
            arr[i + 1] = arr[i];
            arr[i] = temp;
        }
    }
}

void merge(int* arr, int first, int mid, int end) {
    int* sorted = new int[end - first + 1];
    
    int n1 = mid - first + 1;
    int n2 = end - mid;
    int idx = 0;

    while (first <= mid && )

}

int binary_search() {
    
    return 0;
}

int main() {
    int n, m;
    std::cin >> n >> m;
    int sum = 0;
    int temp = 0;
    
    // int cards[n]; // X; not constant in compile time
    int* cards = new int[n];

    for (int i = 0; i < n; i++) {
        std::cin >> cards[i];
    }

    // for (int i = 0; i < n - 2; i++) {
    //     for (int j = i + 1; j < n - 1; j++) {
    //         for (int k = j + 1; k < n; k++) {
    //             temp = cards[i] + cards[j] + cards[k];

    //             if (temp == m) {
    //                 std::cout << temp;
    //                 delete[] cards;
    //                 return 0;
    //             }

    //             else if (temp < m && temp >= sum) {
    //                 sum = temp;
    //                 continue;
    //             }

    //             else { // temp > m || temp < sum
    //                 continue;

    //             }
    //         }
    //     }
    // }
    int len = sizeof(cards) / sizeof(cards[0]);
    // bubble_sort(cards, len);
    merge_sort(cards, len);



    std::cout << sum;

    delete[] cards;
    return 0;
}