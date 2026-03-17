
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
void solve(){
    int n;cin>>n;vector<int>a(n);int ev=0,od=0;int evidx=-1,odidx=-1;
    rep(i,0,n) cin>>a[i];
    rep(i,0,n){
        if(a[i] & 1) ev++,evidx=i+1;
        else od++,odidx=i+1;
    }
    if(ev==1) cout<<evidx<<endl;
    else cout<<odidx<<endl;
}
int main()
{
    
    FASTIO;int tt=1;//cin>>tt;
    while(tt--){
        solve();
    }
}
