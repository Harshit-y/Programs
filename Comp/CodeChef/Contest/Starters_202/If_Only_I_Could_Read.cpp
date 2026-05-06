#include <bits/stdc++.h>
#include <algorithm>
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector <int> arr (500);
    
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    
    vector <int> arr1 = arr;
    
    sort(arr1.begin() , arr1.begin() + n);
    
    if(arr1 == arr){
        cout << -1 << '\n';
        return;
    }
    
    
}

int main() {
	ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	int t = 1;
	cin >> t;
	while(t--){
	    solve();
	}
	
    return 0;
}
