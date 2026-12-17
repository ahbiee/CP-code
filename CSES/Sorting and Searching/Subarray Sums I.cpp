#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    int n;
    ll x;
    cin >> n >> x;
    vector<ll> v(n);
    for(int i=0; i<n; ++i){
        cin >> v[i];
    }

    int l = 0, r = 0, cnt = 0;
    ll cur = 0;
    while(r < n){
        cur += v[r++];
        while(cur > x){
            cur -= v[l++];
        }
        if(cur == x) ++cnt;
    }
    cout << cnt << '\n';
    return 0;
}

/*
5 7
2 4 1 2 7
*/