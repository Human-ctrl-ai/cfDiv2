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
    vector<ll> vec(n);
    for(ll i = 0; i < n; i++) cin >> vec[i];

    if(n == 1) cout << 0 << "\n";
    else {
        ll cnt = 0;
        for(ll i = 0; i <= vec.size() - 1; i++) {
            for(ll j = 0; j < i; j++) {
                ll flag = 0;
                for(ll k = 0; k < i; k++) {
                    if(vec[j] + vec[j] == vec[i] 
                        || vec[j] + vec[k] == vec[i]) {
                        cnt += 1;
                        flag = 1;
                        break;
                    }
                }
                if(flag == 1) break;
            }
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
        solve();
    }
    return 0;
}