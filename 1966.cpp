#define FASTIO std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

#include <iostream>
#include <queue>

using namespace std;

int main() {
    FASTIO
    
    int T;
    cin >> T;

    while(T--) { // for each test case
        int docs = 0;
        int problem = 0;
        int temp;
        queue<int> importance;

        cin >> docs >> problem;

        // get docs importance list
        for (int i = 0; i < docs; i++) {
            cin >> temp;
            importance.push(temp); 
        }        

    }
    
    return 0;
}