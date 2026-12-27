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

    ll cnt = 0;
    for(ll i = 0; i < n; i++) {
        if(i == (n-1)) {
            if(s[i] == 'B') {
                cnt++;
                break;
            } else break;
        } 

        if(s[i] == 'R') {
            cnt++;
            i += 1;
        } else cnt++;
    }

    cout << cnt << "\n";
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