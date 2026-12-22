#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll t;
    cin >> t;
    while(t--) {
        ll n,s;
        cin>>n>>s;
        vector<ll>p;       
        ll ans = 0;
        for(ll i =0;i<n;i++){
            p.push_back(i+1);
        }
        ll sum = 0;
        for( ll i =0;i<n;i++){
            sum+=p[i];
        }
        if(n==1){
            cout<<s;
        }
        else if(sum>s){
            cout<<-1;
        }
        else{
            ll lar = 0;
            ll temp = 0;
            ll k = s - sum;
            if(k>=n+1){
                temp= k/n;
                 for(ll i =0;i<n;i++){
                p[i]+=temp;
            }
            lar = p[n-1];
            sum += n*temp;
            k = s- sum;
            p.push_back(p[n-1]+1);
            sum+=p[n-1]+1;
            temp = sum-s;
            }
           else{
            sum += p[n-1]+1;
            p.push_back(p[n-1]+1);
            temp = sum-s;
           
           }
            for(ll i =0;i<n+1;i++){
                if(p[i]!=temp){
                    cout<<p[i]<<" ";
                }
            }
        }
        cout<<endl;
    }
}