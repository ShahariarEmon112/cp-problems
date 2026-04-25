#include <bits/stdc++.h>
using namespace std;
#define FASTIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define ll long long
typedef long double ld;
typedef unsigned ll ul;
#define rep(i,a,b) for(ll i=a;i<b;i++)
#define rev(i,a,b) for(ll i=a;i>=b;i--)
#define repp(i,a,b) for(ll i=a;i<=b;i++)
#define vi vector<ll>
#define no cout<<"NO"<<endl;
#define yes cout<<"YES"<<endl;
#define srt(a) sort(a.begin(),a.end())
#define rsrt(a) sort(a.rbegin(),a.rend())
#define pb push_back
#define pob pop_back
ll LCM(ll a, ll b) { return (a*b)/(__gcd(a,b));}
ll GCD(ll a, ll b) { return __gcd(a,b);}
ll fact(ll n){  return (n<=1)?1:n*fact(n-1);}
ll M=1e9+7;ll N=1e7+5;
ll mod(ll x){ return ((x%M+M)%M);}
#define MOD 998244353
//check prime or not
bool prime(ll n){
    if(n<2) return false;
    for(ll i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
//ans ans of an array elements
ll prsum(vector<ll>&arr){
    ll flag=0,pans=0;
    for(auto u:arr){
        pans+=u;flag+=pans;
    }
    return flag;
}
//sort by descending and ascending both order
bool cmp1(pair<int,int>&a,pair<int,int>&b){
    if (a.first != b.first) return a.first>b.first;
    else return a.second<b.second;
}
//nCr calculation
ll nCr(ll n,ll r)
{
    r=(n-r<=r)?n-r:r;ll ans=1;
    for(ll i=0;i<r;i++)
    {
        ans*=(n-i);ans/=(i+1);
    }
    return ans;
}
//binary powonentiation(base^power calculation)
ll Binpow(ll base,ll power){
    if(!power) return 1;ll ans=1;
    while(power>1){
        if(power%2){
            power--;ans*=base;
        }
        else{
            base*=base;power/=2;
        }
    }
    return base*ans;
}
//seive() function
vector<ll>ipr(N,1),pr;
void seive(){
    ipr[1]=ipr[0]=0;
    rep(i,2,N){
    if(ipr[i]){
        pr.pb(i);
        for(ll j=2*i;j<N;j+=i) ipr[j]=0;
    }
  }
}
//modular multiplicative inverse of(base under modulo M) fermat theobaki
ll ModInverse(ll base){
    ll power=M-2,ans=1;
    if(!power) return 1;
    while(power>1){
        if(power%2){
            power--;ans=mod(ans*base);
        }
        else{
            base=mod(base*base);power/=2;
        }
    }
    return mod(base*ans);
}
ll digsum(ll n){
    ll res=0;
    while(n>0){
        res+=(n%10);n/=10;
    }
    return res;
}
void solve(){
    ll n,s;cin>>n>>s;ll mul=1,ans=0,sum=0;
    while(n%10==0){
        n/=10;mul*=10;
    }
    while(digsum(n)>s){
        ll dig=n%10;ans+=(10-dig)*mul;
        n=(n+10-dig);
        while(n%10==0){
            n/=10;mul*=10;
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