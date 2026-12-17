#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, x;
    cin >> n >> x;
    vector<pair<ll, int>> v(n); // input, index
    for(int i=0; i<n; ++i){
        cin >> v[i].first;
        v[i].second = i+1;
    }
    sort(v.begin(), v.end());

    bool found = false;
    int i, l, r;
    int a[3];
    for(i=0; i<n; ++i){
        l = 0;
        r = n-1;
        while(l < r){
            if(l == i) ++l;
            if(r == i) --r;
            if(l >= r) break;

            ll cur = v[i].first + v[l].first + v[r].first;
            if(cur == x){
                a[0] = v[i].second;
                a[1] = v[l].second;
                a[2] = v[r].second;
                found = true;
                break;
            }
            if(cur > x) --r;
            else ++l;
        }
        if(found) break;
    }

    if(found){
        sort(a, a+3);
        cout << a[0] << ' ' << a[1] << ' ' << a[2] << '\n';
    }
    else cout << "IMPOSSIBLE\n";
    return 0;
}