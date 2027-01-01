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
    vector<ll> vec(n);
    for(ll i = 0; i < n; i++) cin >> vec[i];

    sort(all(vec));
    
    // min_element at last, max_element at first
    // pleasant :)
    ll mx = vec[vec.size() - 1];
    ll mc = 0;
    for(ll i = vec.size() - 1; i >= 0; i--) {
        if(vec[i] == mx) mc++;
        else break;
    }

    // mc > k can never be cured 
    // because it will always form
    // MORE PLEASANT VALUES 
    // (but we want exactly k values) 
    if(mc > k) cn;
    else {
        cy;
        // must assend the last k values from the sorted array
        // because pref_avg (of all) <= current_val
        for(ll i = vec.size() - k; i <= vec.size() - 1; i++) {
            cout << vec[i] << " ";
        }

        // must descend afterward, else it would be pleasant
        // HIGHEST POSSIBLE OPPORTUNITY
        for(ll i = vec.size() - k - 1; i >= 0; i--) { 
            cout << vec[i] << " ";
        }
        cout << "\n";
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