#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
	// your code goes here
	ll t;
	cin>>t;
	while(t--){
	    ll n;
	    cin>>n;
	    ll p[n],a[n];
	    ll pos =0;
	    for(ll i =0;i<n;i++){
	        cin>>p[i];
	        if(p[i]==n){
	            pos = i;
	        }
	    }
	    for(ll i =0;i<n;i++){
	        cin>>a[i];
	    }
	    a[pos]=3;
	   for(ll i = 0; i < n; i++) {
            if(a[i] == 0) {
                ll mx = p[i];
                ll idx = i;
                ll j = i + 1;

                while(j < n && a[j] == 0) {
                    if(p[j] > mx) {
                        mx = p[j];
                        idx = j;
                    }
                    j++;
                }

                for(ll k = i; k < j; k++) {
                    if(k != idx) {
                        a[k] = 2;
                    }
                }

                i = j - 1;
            }
        }
    ll ans = 0;
	   for(ll i = 0; i < n; i++) {
    if(a[i] == 0) {
        ll l = i - 1;
        ll r = i + 1;

        while(l >= 0 && a[l] != 3 && a[l] != 1) {
            l--;
        }

        while(r < n && a[r] != 3 && a[r] != 1) {
            r++;
        }

          bool killed = false;

        if(l >= 0 && a[l] == 1 && p[l] > p[i]) {
            killed = true;
        }

        if(r < n && a[r] == 1 && p[r] > p[i]) {
            killed = true;
        }

        if(killed) {
            a[i] = 2;
        }
    }
}
	
	    for(ll i =0;i<n;i++){
	        if(a[i]==1 || a[i]==0){
	            ans++;
	        } 
	    }
	    cout<<ans<<endl;
	}
}
