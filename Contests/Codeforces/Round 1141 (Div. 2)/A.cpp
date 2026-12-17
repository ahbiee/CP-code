#include <bits/stdc++.h>
using namespace std;

int main() {
    int kase;
    cin >> kase;
    while(kase--){
        int n, x;
        cin >> n >> x;
        int maxi = -1, first = x, last = 0;
        for(int i=0; i<n; ++i){
            int a;
            cin >> a;
            maxi = max(maxi, a);
            first += max(maxi, x);
            last += maxi;
            cout << max(first, last + max(maxi, x)) << ' ';
        }
        cout << '\n';
    }
    return 0;
}