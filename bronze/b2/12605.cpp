#include <iostream>
#include <string>

class Stack {
    private:
    int top;
    std::string data[5];

    public:
    int len() {
        return top;
    }

    std::string pop() {
        if (!is_empty()) 
            return data[top--];
        return "";
    }

    void push(std::string word) {
        if (top < 4)
            data[++top] = word;
    }

    bool is_empty() {
        return (top < 0);
    }

    Stack() {
        top = -1;
    }
};

int main() {
    Stack stack;
    std::string str;
    std::string word = "";
    int n;

    std::cin >> n;
    std::cin.ignore();

    for(int j = 0; j < n; j++) {
        std::getline(std::cin, str);
        int len = str.length();
        
        for (int i = 0; i < len; i++){
            if (str[i] != ' ') { // middle of word
                word += str[i];

                if (i == len - 1) { // end of str
                    stack.push(word);
                    word = "";
                }
            }
            else { // end of word
                stack.push(word);
                word = "";
            }
        }

        std::cout << "Case #" << j + 1 << ": ";
        
        while (!stack.is_empty()) {
            std::cout << stack.pop() << " ";
        }

        std::cout << '\n';
    }
    
    return 0;
}