#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj, dp;

void dfs(int u, int prev){
    dp[u][0] = 0;
    dp[u][1] = 1;

    for(int v : adj[u]){
        if(v == prev) continue;
        dfs(v, u);
        dp[u][0] += dp[v][1];
        dp[u][1] += min(dp[v][0], dp[v][1]);
    }
}

int main() {
    int n;
    while(cin >> n){
        adj.assign(n, vector<int>());
        dp.assign(n, vector<int>(2, 0));
        int u, k, v;
        for(int i=0; i<n; ++i){
            scanf(" %d:(%d)", &u, &k);
            for(int j=0; j<k; ++j){
                scanf(" %d", &v);
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
        }
        
        dfs(0, -1);
        cout << min(dp[0][0], dp[0][1]) << '\n';
    }
    return 0;
}

/*
4
0:(1) 1
1:(2) 2 3
2:(0)
3:(0)
5
3:(3) 1 4 2
1:(1) 0
2:(0)
0:(0)
4:(0)
*/