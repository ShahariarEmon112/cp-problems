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
ll digpro(ll n){
    if(n==0) return 0;ll mul=1;
    while(n>0){
        int dig=n%10;
        mul*=dig;n/=10;
        if(mul==0) break;
    }
    return mul;
}
void solve(){
    ll a,b;cin>>a>>b;ll maxx=-1,ans=a;
    repp(i,a,b){
        ll mul=digpro(i);
        if(mul>maxx){
            maxx=mul;ans=i;
        }
    }
    cout<<ans<<endl;
}
int main()
{
    
    FASTIO;int tt=1;//cin>>tt;
    while(tt--){
        solve();
    }
}
