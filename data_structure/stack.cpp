#include <iostream>

#define N 100

/*
    Stack implementation

    - 'top' and data should not be accessed from outside
    - initialize an empty stack with constructor, with top value -1
    - print "Stack overflow" when stack is full
    - use top as an indicator
*/

class Stack {
    private:
        int top;
        int data[N];

    public:
        int len() {
            return top;
        }

        void push(int e) {
            data[++top] = e;
        }

        int pop() {
            if (!is_empty())
                return data[top--];
            else
                return -1;
        }

        int getTop() {
            if (!is_empty())
                return data[top];
            else
                return -1;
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
    int n;

    // customized input
    while(1) {
        std::cin >> n;

        if (n == -1)
            break;
        stack.push(n);
    }

    std::cout << "len: " << stack.len() << '\n';
    std::cout << "is empty?: " << stack.is_empty() << '\n';
    std::cout << "now top: " << stack.getTop() << '\n';

    
    std::cout << "pop: " << stack.pop() << '\n';
    std::cout << "now top: " << stack.getTop() << '\n';
        
    return 0;
}