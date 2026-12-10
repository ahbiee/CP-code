#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int kase;
    cin >> kase;
    while(kase--){
        ll n, k;
        cin >> n >> k;
        ll maxi, mini;
        maxi = (k+1) / 2 * 3 + (k / 2) * 2;
        mini = (k+1) / 2 + (k / 2) * 2;
        cerr << maxi << ' ' << mini << '\n';
        if(n > maxi || n < mini) cout << "NO\n";
        else cout << "YES\n";
    }
    return 0;
}