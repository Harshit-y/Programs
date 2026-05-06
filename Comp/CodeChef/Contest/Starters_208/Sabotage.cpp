#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    ll N, X, K;
    cin >> N >> X >> K;
    vector<ll> A(N);
    
    for (ll i = 0; i < N; i++) {
        cin >> A[i];
    }
    
    sort(A.begin(), A.end(), greater<ll>());
    
    for (ll i = 0; i < K && i < N; i++) {
        A[i] = 0;
        X += 100;
    }
    
    int rank = 1;
    for (ll i = 0; i < N; i++) {
        if (A[i] > X) {
            rank++;
        }
    }
    
    cout << rank << endl;
}

int main() {
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    
    int t;
    cin >> t;
    
    while (t--) {
        solve();
    }
    
    return 0;
}
