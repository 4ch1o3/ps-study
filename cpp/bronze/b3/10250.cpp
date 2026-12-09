#include <iostream>

int main() {
    int t = 0;
    int h, w, n;
    int floor = 1;
    int room = 1;
    int room_num = 0;

    std::cin >> t;

    for (int i = 0; i < t; i++) {
        floor = 1;
        room = 1;

        std::cin >> h >> w >> n;
        // int* arr = new int[h * w];

        if (n % h == 0) {
            floor = h;
            room = n / h;
        }
        
        else {
            floor = n % h;
            room = n / h + 1;
        }

        room_num = floor * 100 + room;
        std::cout << room_num << "\n";
        // delete[] arr;
    }
    return 0;
}