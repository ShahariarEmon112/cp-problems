#include <bits/stdc++.h>
using namespace std;
#define FASTIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define ll long long
typedef long double ld;
typedef unsigned ll ul;
#define rep(i,a,b) for(ll i=a;i<b;i++)
#define rev(i,a,b) for(ll i=a;i>=b;i--)
#define repp(i,a,b) for(ll i=a;i<=b;i++)
#define vi vector<int>
#define no cout<<"NO"<<endl;

void solve(){
    ll n;cin>>n;vector<ll>p(n);ll ans=0;
    rep(i,0,n) cin>>p[i];
    rep(i,0,n){
        ll a=0,b=0;
        rep(j,0,i){
            if(p[j]>p[i]) a++;
        }
        rep(j,i+1,n){
            if(p[j]>p[i]) b++;
        }
        ans+=min(a,b);
    }
    cout<<ans<<endl;
}
int main()
{
    FASTIO;int tt=1;cin>>tt;
    while(tt--){
        solve();
    }
}
rev(i,n-1,0){
        if(s[i]=='(') cnt++;
        if(s[i-1]==')' && cnt>=2) flag=true;
    }