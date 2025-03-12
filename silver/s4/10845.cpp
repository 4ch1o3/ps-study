#define FASTIO { std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0) }

#include <iostream>

class Queue {
    private:
        int data[10000]; // store from idx 0
        int push_idx;
        int pop_idx;

    public:
        void push(int x) {
            data[push_idx++] = x;

        }

        int pop() {
            int pop;
            if (!empty()) {
                pop = data[pop_idx];
                data[pop_idx] = 0;
                pop_idx++;
                return pop;
            }
            return -1;
        }

        int size() {
            return push_idx - pop_idx;
        }

        bool empty() {
            if ((pop_idx == push_idx) && data[pop_idx] == 0) {
                pop_idx = 0;
                push_idx = 0;
                return true;
            }    
            return false;
        }

        int front() {
            if (!empty()) {
                return data[pop_idx];
            }
            return -1;
        }

        int back() {
            if (!empty()) {
                return data[push_idx - 1];
            }
            return -1;
        }
    
    Queue() {
        push_idx = 0;
        pop_idx = 0;
    }
};

using namespace std;
int main() {
    Queue q;
    int n;
    cin >> n;

    while (n--) { // for each line
        string cmd;
        cin >> cmd;

        if (cmd == "push") {
            int x;
            cin >> x;
            q.push(x);
        }
        else if (cmd == "pop") {
            cout << q.pop() << '\n';
        }
        else if (cmd == "size") {
            cout << q.size() << '\n';
        }
        else if (cmd == "empty") {
            cout << q.empty() << '\n';
        }
        else if (cmd == "front") {
            cout << q.front() << '\n';
        }
        else if (cmd == "back") {
            cout << q.back() << '\n';
        }
    }
    return 0;
}