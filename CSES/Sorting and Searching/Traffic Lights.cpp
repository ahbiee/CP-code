#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, n;
    cin >> x >> n;
    set<int> st;
    st.insert(0);
    st.insert(x);
    map<int, int> mp;
    mp[x-0] = 1;
    while(n--){
        int num;
        cin >> num;
        auto it = st.upper_bound(num);
        int l = *prev(it), r = *it;
        st.insert(num);
        if(--mp[r - l] == 0) mp.erase(r-l);
        mp[num - l]++;
        mp[r - num]++;
        cout << prev(mp.end())->first;
        if(n) cout << ' ';
    }
    cout << '\n';
    return 0;
}