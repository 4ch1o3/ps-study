#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
#define N 20000000 + 1

#include <iostream>

using namespace std;

class CardSet {
private:
    bool* data;

public:
    CardSet() {
        data = new bool[N]();
    }

    ~CardSet() {
        delete[] data;
    }

    void add(int x) {
        x += 10000000;
        data[x] = true;
    }

    void remove(int x) {
        x += 10000000;
        data[x] = false;
    }

    bool contain(int x) {
        x += 10000000;
        return data[x];
    }
};

int main() {
    FASTIO
    int n, m;
    CardSet cards;

    cin >> n;

    while (n--) {
        int num;
        cin >> num;
        cards.add(num);
    }

    cin >> m;

    while (m--) {
        int z;
        cin >> z;
        if (cards.contain(z))
            cout << 1 << " ";
        else 
            cout << 0 << " ";
    }
    
    return 0;
}