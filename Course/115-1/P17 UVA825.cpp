#include <bits/stdc++.h>
using namespace std;

int main() {
    int kase;
    cin >> kase;
    while(kase--){
        int n, m;
        cin >> n >> m >> ws;
        vector<vector<int>> dp(n, vector<int>(m, 0));
        vector<vector<bool>> v(n, vector<bool>(m, true));

        string s;
        for(int i=0; i<n; ++i){
            getline(cin, s);
            stringstream ss(s);
            int row, col;
            ss >> row;
            while(ss >> col){
                v[row-1][col-1] = false;
            }
        }

        if(v[0][0]) dp[0][0] = 1;

        for(int i=0; i<n; ++i){
            for(int j=0; j<m; ++j){
                if(v[i][j] == false) continue;
                if(i) dp[i][j] += dp[i-1][j];
                if(j) dp[i][j] += dp[i][j-1];
            }
        }

        cout << dp[n-1][m-1]  << '\n';
        if(kase) cout << '\n';
    }
    return 0;
}

/*
1

4 5
1
2 2
3 3 5
4
*/