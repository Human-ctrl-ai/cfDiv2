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
    string s; cin >> s;
    
    if(n == 1) cout << 1 << "\n";
    else {
        ll cnt = 1;
        for(ll i = 1; i < n; i++) {
            if(s[i] == s[i - 1]) cnt += 1;
            else break;
        }
        cout << cnt << "\n";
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
        solve ();
    }
    return 0;
}