#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll t;
    cin >> t;
    while(t--) {
        ll n,x;
        cin>>n>>x;
        ll m = 0;
        ll a[n];
        ll k = 0;
        for(ll i=0;i<n;i++){
            cin>>a[i];
        }
        for(ll i =0;i<n;i++){
            if(a[i]<=x){
                k++;
            }
            else{
                break;
            }
        }
        vector<ll>v;
        ll z =0;
        for(ll i =0;i<n;i++){
            z = max(z,a[i]);
            v.push_back(z);
        }
        vector<ll>g;
        ll sum = 0;
        for(ll i =0;i<n;i++){
            sum+=v[i];
            g.push_back(sum);
        }
        ll p = m;
        for(ll i =0;i<n;i++){
            ll ans  = 0;
            if(a[0]>x){
                ans+=g[i];
            }
            else{
                ans= x*k;
                if(k<i+2){
                    ll ind = k;
                    for(ll j =0;j<i+2-k;j++){
                        ans+=v[ind];
                        ind++;
                    }
                }
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
}