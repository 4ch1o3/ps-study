#include <iostream>
#include <string>
#include <iostream>

class Stack {
    private:
        int top;
        int data[1000000];

    public:
        int len() {
            if (!is_empty()) {
                return (top + 1);
            }
            return 0;
        }

        bool is_empty() {
            return (top < 0);
        }

        void push(int e) {
            if (top + 1 <= 1000000) {
                data[++top] = e;
            }

            else {
                std::cout << "overflow";
            }
        }

        int pop() {
            if (!is_empty()) {
                return data[top--];
            }

            else {
                return top;
            }
        }

        int peek() {
            if (!is_empty()) {
                return data[top];
            }
            return -1;
        }

        Stack() {
            top = -1;
        }
};

int main() {
    std::cin.tie(NULL);
    std::cout.tie(NULL);
    std::ios::sync_with_stdio(false);

    Stack stk;
    int n;
    std::cin >> n;
    std::cin.ignore();

    std::string cmd;

    for (int i = 0; i < n; i++) {
        std::getline(std::cin, cmd);

        int elem = 0;

        switch (cmd[0]) {
            case '1': // put input integer to the stack
                // int elem = 0 // crosses initialization of 'int elem' error
                elem = std::stoi(cmd.substr(2));
                // std::cout << elem << '\n';
                stk.push(elem);
                break;

            case '2': // print top integer of the stack and remove it
                std::cout << (stk.is_empty() ? -1 : stk.pop()) << '\n';
                break;

            case '3': // print amount in the stack
                std::cout << stk.len() << '\n';
                break;

            case '4': // print 1 if empty stack, else print 0
                std::cout << (stk.is_empty() ? 1 : 0) << '\n';
                break;

            case '5': // print top integer of the stack
                std::cout << stk.peek() << '\n';
                break;
            default:
                break;
        }
    }
    return 0;
}