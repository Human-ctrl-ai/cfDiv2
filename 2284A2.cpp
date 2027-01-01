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

    ll total_sum = 0;
    vector<ll> vec(n);
    for(ll i = 0; i < n; i++) {
        cin >> vec[i];
        vec[i] = (int)pow(2, vec[i]);
        total_sum += vec[i];
    }
    sort(all(vec));
    reverse(all(vec)); // HIGHEST POSSIBLE OPPORTUNITY
    
    // for(ll i = 0; i < n; i++) {
    //     cout << vec[i] << " ";
    // }
    // cout << "\n"; 
    // cout << "total_sum = " << total_sum << "\n";

    ll sum1 = 0;
    for(ll i = 0; i < n; i++) {
        if(sum1 + vec[i] <= total_sum/2ll) { // 2LL PART IS IMPORTANT
            sum1 += vec[i];
        }
    }

    cout << (total_sum - sum1) * sum1 << "\n";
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