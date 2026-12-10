#include <bits/stdc++.h>
using namespace std;

int n;
vector<double> st, ed;
vector<int> order;

bool check(double time){
    double latest = st[order[0]];
    for(int i=1; i<n; ++i){
        if(latest + time <= ed[order[i]]) latest = max(st[order[i]], latest + time);
        else return false;
    }
    return true;
}

int main() {
    int kase = 1;
    while(cin >> n && n){
        st.resize(n);
        ed.resize(n);
        order.resize(n);
        for(int i=0; i<n; ++i){
            cin >> st[i] >> ed[i];
            st[i] *= 60.0;
            ed[i] *= 60.0;
            order[i] = i;
        }

        double maxi = -1.0;
        do{
            double l = 0.0, r = 86400.0;
            while(fabs(r - l) >= 1e-3){
                double mid = (r+l) / 2.0;
                if(check(mid)) l = mid;
                else r = mid;
            }
            maxi = max(maxi, (r+l)/2.0);
        } while(next_permutation(order.begin(), order.end()));
        
        int ans = round(maxi);
        printf("Case %d: %d:%02d\n", kase++, ans / 60, ans % 60);
    }
    return 0;
}

/*
3
0 10
5 15
10 15
2
0 10
10 20
0
*/