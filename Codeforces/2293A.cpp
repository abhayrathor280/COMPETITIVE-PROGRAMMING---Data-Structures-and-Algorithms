#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll t;
    cin >> t;
    while(t--) {
        ll n;
        cin>>n;
        string s;
        cin>>s;
        ll ans = 0;
        ll p =0;
        for(ll i =0;i<n;i++){
            if(s[i]==s[i+1] && p!=s[i]){
                p = s[i];
                ans++;
            }
            else{
                p=s[i];
            }
        }
        cout<<ans<<endl;
    }
}