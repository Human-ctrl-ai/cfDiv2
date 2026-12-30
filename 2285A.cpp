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
    ll n; cin >> n;
    if(n==1 || n==2 || n==3) cout << -1 << "\n";
    else {
        if(n == 4) cout << 4 << " " << 2 << " " << 3 << " " << 1 << "\n"; 
        else {
            cout << 4 << " " << 2 << " " << 3 << " " << 1 << " "; 
            for(ll i = 5; i <= n; i++) {
                cout << i << " ";
            }
            cout << "\n";
        }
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
    while(t--) solve();
    return 0;
}