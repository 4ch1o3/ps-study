#include <iostream>
#include <string>

int main() {
    int a, b, c;
    int arr[10] = {0, };
    long ans = 1;
    std::string str_ans = "";
    int len = 0;
    int idx = 0;

    std::cin >> a >> b >> c;

    ans = a * b * c;
    str_ans = std::to_string(a * b * c);
    len = str_ans.length();

    for (int i = 0; i < len; i++) {
        idx = (int) str_ans[i] - '0';
        // std::cout << idx << "\t";
        arr[idx]++;
    }

    for (int i = 0; i < 10; i++) {
        std::cout << arr[i] << "\n";
    }
    return 0;
}