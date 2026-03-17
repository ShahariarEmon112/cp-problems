#include <bits/stdc++.h>
using namespace std;
#define FASTIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define ll long long
typedef long double ld;
typedef unsigned ll ul;
#define rep(i,a,b) for(ll i=a;i<b;i++)
#define rev(i,a,b) for(ll i=a;i>=b;i--)
void solve(){
    ll n,ans=0;cin>>n;
    for(ll i=19;i>=0;i--){
        ll x=pow(3,i),khoroch;
        if(i==0) khoroch=3;
        else khoroch=pow(3,i+1)+i*pow(3,i-1);
        while(x<=n){
            n-=x;ans+=khoroch;
        }
    }
    cout<<ans<<endl;
}
int main()
{
    
    FASTIO;ll tt=1;cin>>tt;
    while(tt--){
        solve();
    }
}
