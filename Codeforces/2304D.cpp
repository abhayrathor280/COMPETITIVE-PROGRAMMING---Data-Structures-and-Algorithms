#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll t;
    cin >> t;
    while(t--) {
        ll n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        ll o=0,w=0,l=0;
        vector<ll>a;
        for(ll i =0;i<n;i++){
            if(s[i]=='w' && i!=0 && i!=n-1){
                w++;
                a.push_back(i);
            }
            if(w>0 && s[i]=='l'){
                l++;
            }
        }
        ll p = a.size();
        if(w<0){
            
        }
    }
}