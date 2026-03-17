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
#define yes cout<<"YES"<<endl;
#define srt(a) sort(a.begin(),a.end())
#define rsrt(a) sort(a.rbegin(),a.rend())
#define pb push_back
#define pob pop_back
ll LCM(ll a, ll b) { (a*b)/(__gcd(a,b));}
ll GCD(ll a, ll b) { __gcd(a,b);}
ll fact(ll n){  (n<=1)?1:n*fact(n-1);}
ll M=1e9+7;ll N=1e7+5;
ll mod(ll x){ ((x%M+M)%M);}

void solve(){
    ll n;cin>>n;vector<ll>a(n),ans,mp;
    rep(i,0,n) cin>>a[i];
    map<ll,ll>mp1,mp2;
    rep(i,0,n){
        ll x=a[i];
        if(mp2.find(x)==mp2.end()){
            if(i>0) mp1[x]++;
        }
        else{
            if(i-mp2[x]>1) mp1[x]++;
        }
        mp2[x]=i;
    }
    //if(a[n-2]!=a[n-1]) mp.pb(a[n-1]);
    //for(auto u:mp) cout<<u<<" ";cout<<endl;
    for(auto u:mp2){
        if(u.second!=n-1) mp1[u.first]++;
    }
    for(auto u:mp1) ans.pb(u.second);
    if(ans.size()==0){
        cout<<0<<endl;return;
    }
    srt(ans);cout<<ans[0]<<endl;
}

int main()
{
    FASTIO;int tt=1;cin>>tt;
    while(tt--){
        solve();
    }
}
