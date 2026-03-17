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
    int n,ans=0;cin>>n;vector<int>a(n),cnt(8003,0);
    rep(i,0,n) cin>>a[i];
    rep(i,0,n){
        int sum=a[i];
        rep(j,i+1,n){
            sum+=a[j];
            if(sum>8000) break;
            cnt[sum]++;
        }
    }
    rep(i,0,n){
        if(cnt[a[i]]>0) ans++;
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
