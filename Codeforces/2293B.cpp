#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll generateAns(ll x, ll n) {
    ll highest = 63 - __builtin_clzll(x);
    ll ans = (1LL<<n) | (1LL<<highest);
    return ans;
}
int main() {
    ll t;
    cin >> t;
    while(t--) {
        ll n,k;
        cin>>n>>k;
        ll x = 3;
        for(ll i =0;i<k-2;i++){
            x*=2;
        }
        ll tp =1;
        for(ll i =0;i<n;i++){
            tp*=2;
        }
        if(generateAns(x,n)<=tp){
            cout<<"NO"<<endl;
        }
        else{
            ll j = 1;
            cout<<"YES"<<endl;
            cout<<k+1<<endl;
            cout<<j<<" ";
            j+=2;
            for(ll i =0;i<k-1;i++){
                cout<<j<<" ";
                j*=2;
            }
            cout<<generateAns(x,n)<<endl;
        }
    }
}