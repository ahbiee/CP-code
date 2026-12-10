#include <bits/stdc++.h>
using namespace std;

int main() {
    int kase;
    cin >> kase;
    while(kase--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        char prev = s[0];
        int cnt = 1;
        for(int i=1; i<n; ++i){
            if(s[i] != prev){
                break;
            }
            ++cnt;
        }
        cout << cnt << '\n';
    }
    return 0;
}