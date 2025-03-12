#include <iostream>
#include <string>

// char board[51];

bool is_even_len(std::string str, int len) {
    int cnt = 0;

    for (int i = 0; i < len; i++) {
        if (str[i] == 'X') cnt++;
    }

    if (cnt % 2 != 0) {
        return false;
    }

    return true;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);

    std::string board = "";

    std::cin >> board;
    int len = board.length();
    // int len = sizeof(board) / sizeof(board[0]);
    // int idx = 0;

    if (!is_even_len(board, len)) {
        std::cout << "-1" << '\n';
        return 0;
    }

    // if two replace in one while loop, out of range exception occurs
    while (board.find("XXXX") != std::string::npos) {
        board.replace(board.find("XXXX"), 4, "AAAA");
    }
    
    while (board.find("XX") != std::string::npos) {
        board.replace(board.find("XX"), 2, "BB");
    }

    if (board.find("X") != std::string::npos) {
        std::cout << "-1" << '\n';
        return 0;
    }

    std::cout << board << '\n';

    return 0;
}