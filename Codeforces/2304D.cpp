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
        vector<ll>a;
        ll temp = 0;
        for(ll i =0;i<n;i++){
            if(s[i]=='o'){
                temp++;
            }
            a.push_back(temp);
        }
        ll o = 0,ans=0 ;
        if(k>=2){
            
            o = a[n-3]+k-2;
            o = min(o,n-2);
            if(o>=1)ans = max(ans,o+2);

            //wl
            ll idx = -1,idy =-1;
            for(ll i = n-1;i>=2;i--){
                if(s[i]=='l'){
                    idx = i;
                    for(ll j = idx-1;j>=1;j--){
                        if(s[j]=='w'){
                            idy = j;
                            break;
                        }
                    }
                    break;
                }
            }
            if(idy!=-1){
                o = a[idy]+k;
                o = min(o,idy);
                if(o>=1)ans = max(ans,o+2);
            }

            // ow

            idx = -1,idy =-1;
            for(ll i = n-2;i>=1;i--){
                if(s[i]=='w'){
                    idx= i;
                    break;
                }

            }
            if(idx!=-1){
                o = a[idx]+k-1;
                o = min(o,idx);
                if(o>=1)ans = max(ans,o+2);
            }
            
            // ol

            idx= -1,idy = -1;
            for(ll i =n-1;i>=2;i--){
                if(s[i]=='l'){
                    idx= i;
                    break;
                }
            }
            if(idx!=-1){
                o = a[idx-2]+k-1;
                o = min(o,idx-1);
                if(o>=1)ans = max(ans,o+2);
            }
        }
        else if(k==1){
            // o
            ll x=-1,y=-1;
            for(ll i= n-1;i>=2;i--){
                if(s[i]=='l'){
                    x= i;
                    for(ll j = x-1;j>=1;j--){
                        if(s[j]=='w'){
                            y= j;
                            break;
                        }
                    }
                    break;
                }
            }
            if(y!=-1){
                o = a[y]+k;
                o = min(o,y);
                if(o>=1)ans = max(ans,o+2);
            }

            // l
            x=-1,y=-1;
            for(ll i = n-2;i>=1;i--){
                if(s[i]=='w'){
                    x = i;
                    break;
                }
            }
            if(x!=-1){
                o = a[x]+k-1;
                o = min(o,x);
                if(o>=1)ans = max(ans,o+2);
            }

            //w
            x=-1,y=-1;
            for(ll i =n-1;i>=2;i--){
                if(s[i]=='l'){
                    x= i;
                    break;
                }
            }
            if(x!=-1){
                o = a[x-2]+k-1;
                o = min(o,x-1);
                if(o!=0){
                    ans = max(ans,o+2);
                }
            }
        }
        if(k==0){
            ans= 0;
            ll k = -1,p=-1;
            for(ll i = n-1;i>=2;i--){
                if(s[i]=='l'){
                    k = i;
                    for(ll j = k-1;j>=1;j--){
                        if(s[j]=='w'){
                            p = j;
                            break;
                        }
                    }
                    break;
                }
            }
            if(p!=-1){
                o = a[p];
                if(o>=1)ans = o+2;
            }
        }
        cout<<ans<<endl;
    }
}
