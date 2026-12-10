#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<double> houses;

bool check(double len){
    int cnt = 1;
    double cover = houses[0] + 2.0 * len; // 網路放在 houses[0] + len 的位置，所以可以覆蓋到的範圍是 2*len
    for(int i=1; i<m; ++i){
        if(houses[i] > cover){
            ++cnt;
            cover = houses[i] + 2.0 * len;
            if(cnt > n) return false;
        }
    }
    return true;
}

int main() {
    int kase;
    cin >> kase;
    while(kase--){
        cin >> n >> m;
        houses.resize(m);
        for(int i=0; i<m; ++i) cin >> houses[i];
        sort(houses.begin(), houses.end());

        double l = 0.0, r = houses.back() - houses[0];
        for(int i=0; i<100; ++i){
            double mid = (l + r) / 2.0;
            if(check(mid)) r = mid;
            else l = mid;
        }

        printf("%.1lf\n", (l + r) / 2.0);
    }
    return 0;
}