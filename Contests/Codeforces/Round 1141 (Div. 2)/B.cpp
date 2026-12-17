#include <bits/stdc++.h>
using namespace std;

int main() {
    int kase;
    cin >> kase;
    while(kase--){
        int a, b;
        cin >> a >> b;
        if(a == b){
            cout << -1 << '\n';
            continue;
        }

        vector<int> factor_a(40005), factor_b(40005);
        for(int i=2; i * i <= a && i<=40000; ++i){
            while(a % i == 0){
                ++factor_a[i];
                a /= i;
            }
            if(a == 1) break;
        }

        for(int i=2; i * i <= b && i <= 40000; ++i){
            while(b % i == 0){
                ++factor_b[i];
                b /= i;
            }
            if(b == 1) break;
        }

        bool found = false;
        for(int i=2; i<=40000; ++i){
            if(factor_a[i] == factor_b[i]) continue;
            else{
                cout << pow(i, min(factor_a[i], factor_b[i]) + 1) << '\n';
                found = true;
                break;
            }
        }
        if(!found){
            if(a > 1 || b > 1){
                if(a == b) cout << -1 << '\n';
            
            }
        }
    }
    return 0;
}