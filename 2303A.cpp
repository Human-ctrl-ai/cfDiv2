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
    string s; cin >> s;
    if(s[s.size() - 1] == 'L') cout << -1 << "\n";
    else {
        ll ans;
        for(ll i = s.size() - 1; i >= 0; i--) {
            if(i == s.size() - 1) ans = 1;
            else if(i == s.size() - 2) {
                if(s[i] == 'L') ans = 4;
                else ans = 7;
            } else {
                if(s[i] == 'S') ans = ((2*ans) + 1);
                else ans += 1;
            }
        }
        cout << ans << "\n";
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