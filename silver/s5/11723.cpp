#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#define N 21
#include <iostream>

using namespace std;

class Set {
    private:
    bool data[N];

    public:
    void Add(int x) {
        if (!data[x])
            data[x] = true;
    }

    void Remove(int x) {
        if (data[x])
            data[x] = false;
    }

    void Check(int x) {
        if (data[x]) cout << 1 << '\n';
        else cout << 0 << '\n';
    }

    void Toggle(int x) {
        data[x] = !data[x];
    }

    void All() {
        for (int i = 1; i < N; i++) {
            data[i] = true;
        }
    }

    void Empty() {
        for (int i = 0; i < N; i++) {
            data[i] = false;
        }
    }

    Set() {
        for (int i = 0; i < N; i++) {
            data[i] = false;
        }
    }
};

int main() {
    FASTIO
    int n;
    Set set;

    cin >> n;

    while (n--) {
        string cmd;
        cin >> cmd;

        if (cmd == "add") {
            int x;
            cin >> x;
            set.Add(x);
        }
        else if (cmd == "remove") {
            int x;
            cin >> x;
            set.Remove(x);
        }
        else if (cmd == "check") {
            int x;
            cin >> x;
            set.Check(x);
        }
        else if (cmd == "toggle") {
            int x;
            cin >> x;
            set.Toggle(x);
        }
        else if (cmd == "all") {
            set.All();
        }
        else if (cmd == "empty") {
            set.Empty();
        }
    }
    return 0;
}