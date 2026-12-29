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
    ll x; cin >> x;
    
    ll best = x;
    for (ll n = 1; n <= 141; n++) {
        ll sum = n * (n - 1) / 2;
        ll y = max(n, (x + sum + n - 1) / n);
        best = min(best, y - 1 + n);
    }

    cout << best << "\n";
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