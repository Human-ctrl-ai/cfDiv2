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
    ll n, x; cin >> n >> x;
    vector<ll> vec(n); 
    for(ll i = 0; i < n; i++) cin >> vec[i];

    ll pref_max = 0;
    ll og_sum = 0;
    ll front_sum = x;
    ll back_sum;

    for(ll i = 0; i < vec.size(); i++) {
        pref_max = max(vec[i], pref_max);
        og_sum += pref_max;
        front_sum += max(pref_max, x);
        back_sum = og_sum + max(pref_max, x);

        cout << max(front_sum, back_sum) << " ";
    }
    cout << "\n";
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