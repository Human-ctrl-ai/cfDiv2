#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define PI 4.0*atan(1.0)
#define cy cout << "YES\n"
#define cn cout << "NO\n" 
#define all(v) v.begin(), v.end()
#define ss second
#define ff first

void solve() {
    ll n, m; cin >> n >> m;
    ll x, y; cin >> x >> y;

    if(x == 1 || y == 1 || x == n || y == m) cout << "Alice" << "\n";
    else {
        if((n*m-5)%2 != 0) cout << "Alice" << "\n";
        else cout << "Bob" << "\n";
    }
}

int32_t main() {
#ifndef ONLINE_JUDGE
    freopen("inp.txt", "r", stdin);
    freopen("op.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}