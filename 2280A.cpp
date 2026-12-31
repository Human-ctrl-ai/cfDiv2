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
    ll n, k; cin >> n >> k;
    vector<ll> a(n);
    vector<ll> b(n);

    for(ll i = 0; i < n; i++) cin >> a[i];
    for(ll i = 0; i < n; i++) cin >> b[i];

    ll ae = 0, be = 0;

    for(ll i = 0; i < n; i++) {
        if(a[i]%2 == 0) ae++;
        if(b[i]%2 == 0) be++;
    }

    if(ae == be) cy;
    else {
        if(ae < be) {
            if(k%2 == 0) cy;
            else cn;
        } else { // if(ae > be)
            if(k%2 == 0) cn;
            else cy;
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