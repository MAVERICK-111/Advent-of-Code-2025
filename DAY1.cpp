#include <bits/stdc++.h>
using namespace std;

int main() {
    int que;
    cin >> que;
    string s;
    int curr = 50, ans = 0;
    while(cin >> s) {
        char dirn = s[0];
        int steps = stoi(s.substr(1));
        if(que == 1) {
            if(dirn == 'L') curr = (curr - steps + 100) % 100;
            else curr = (curr + steps) % 100;
            if(curr == 0) ans++;
        } else if(que == 2) {
            for(int i = 0; i < steps; i++) {
                if(dirn == 'L') curr = (curr - 1 + 100) % 100;
                else curr = (curr + 1) % 100;
                if(curr == 0) ans++;
            }
        }
    }
    cout << ans;
}