#define FASTIO ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <deque>

using namespace std;

class Deque {
private:
    deque<int> data;
public:
    void push_front(int element);
    void push_back(int element);
    int get_len();
    bool is_empty();
    void pop_front();
    void pop_back();
    int front();
    int back();
};

void Deque::push_front(int element) {
    // data.insert(data.begin(), element);
    data.push_front(element);
}

void Deque::push_back(int element) {
    data.push_back(element);
}

int Deque::get_len() {
    return data.size();
}

bool Deque::is_empty() {
    return get_len() == 0;
}

void Deque::pop_front() {
    if (is_empty()) return;
    // data.erase(data.begin());
    data.pop_front();
}

void Deque::pop_back() {
    if (is_empty()) return;
    data.pop_back();
    // data.erase(data.end() - 1);
}

int Deque::front() {
    if (is_empty()) return -1;
    return data.front();
}

int Deque::back() {
    if (is_empty()) return -1;
    
    return data.back();
}

int main() {
    FASTIO
    int n = 0;
    cin >> n;
    cin.ignore();

    Deque dq;

   for (int i = 0; i < n; i++) {
        string cmdstr;
        getline(cin, cmdstr);

        stringstream ss(cmdstr);
        int cmd;
        int arg;

        ss >> cmd;
        if (ss) {
            ss >> arg;
        }

        switch (cmd)
        {
        case 1:
            dq.push_front(arg);
            break;
        
        case 2:
            dq.push_back(arg);
            break;
    
        case 3:
            cout << dq.front() << '\n';
            dq.pop_front();
            break;
        
        case 4:
            cout << dq.back() << '\n';
            dq.pop_back();
            break;

        case 5:
            cout << dq.get_len() << '\n';
            break;
        case 6:
            cout << dq.is_empty() << '\n';
            break;
        case 7:
            cout << dq.front() << '\n';
            break;
        case 8:
            cout << dq.back() << '\n'; 
            break;
        default:
            break;
        }
    }

    return 0;
}