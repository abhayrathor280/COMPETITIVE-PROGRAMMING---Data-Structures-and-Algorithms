#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll t;
    cin >> t;
    while(t--) {
        ll n;
        cin>>n;
        ll a[n];
        ll m =0;
        for(ll i =0;i<n;i++){
            cin>>a[i];
            m = max(m,a[i]);
        }
         ll ct= 0;
        for(ll i =0;i<n;i++){
            if(a[i]==m)ct++;
        }
        ll ans  = 0;
        if(m ==a[0] || m==a[n-1]){
            ans  = m-1;
        }
        else{
            ans =m-2;
        }
        cout<<ans<<endl;
    }
}