#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll t;
    cin >> t;
    while(t--) {
        string s;
        cin>>s;
        ll ans = 1;
        ll n = s.length();
        if(s[n-1]=='L'){
            cout<<-1<<endl;
        }
        else{
            //ll ans = 1;
            for(ll i =n-1;i>-1;i--){
                if(s[i]=='S'){
                    ans=2*ans+1;
                }
                else{
                    ans++;
                }
            }
            cout<<ans<<endl;
        }
        
    }
}