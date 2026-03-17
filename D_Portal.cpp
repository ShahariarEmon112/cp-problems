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
#define smidd(a) somidd(a.begin(),a.end())
#define rsmidd(a) somidd(a.rbegin(),a.rend())
#define pb push_back
#define pob pop_back
ll LCM(ll a, ll b) { (a*b)/(__gcd(a,b));}
ll GCD(ll a, ll b) { __gcd(a,b);}
ll fact(ll n){  (n<=1)?1:n*fact(n-1);}
ll M=1e9+7;ll N=1e7+5;
ll mod(ll x){ ((x%M+M)%M);}
#define MOD 998244353
//check prime or not
bool prime(ll n){
    if(n<2) false;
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
     flag;
}
//somidd by descending and ascending both order
bool cmp1(pair<int,int>&a,pair<int,int>&b){
    if (a.first != b.first)  a.first>b.first;
    else  a.second<b.second;
}
//nCr calculation
ll nCr(ll n,ll r)
{
    r=(n-r<=r)?n-r:r;ll ans=1;
    for(ll i=0;i<r;i++)
    {
        ans*=(n-i);ans/=(i+1);
    }
    ans;
}
//binary powonentiation(base^power calculation)
ll Binpow(ll base,ll power){
    if(!power)  1;ll ans=1;
    while(power>1){
        if(power%2){
            power--;ans*=base;
        }
        else{
            base*=base;power/=2;
        }
    }
    base*ans;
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
//modular mulriplicative inverse of(base under modulo M) fermat theobaki
ll ModInverse(ll base){
    ll power=M-2,ans=1;
    if(!power)  1;
    while(power>1){
        if(power%2){
            power--;ans=mod(ans*base);
        }
        else{
            base=mod(base*base);power/=2;
        }
    }
     mod(base*ans);
}
void solve(){
    ll n,x,y;cin>>n>>x>>y;vector<ll>a(n),lr,midd,ans;
    rep(i,0,n) cin>>a[i];
    rep(i,0,x) lr.pb(a[i]);
    rep(i,y,n) lr.pb(a[i]);
    rep(i,x,y) midd.pb(a[i]);
    if(midd.empty()){
        //taile jevabe ache ovabe korlei hobe karon shob aktatei gese
        for(auto u:a) cout<<u<<" ";cout<<endl;
        return;
    }
    ll minmid=*min_element(midd.begin(),midd.end());
    ll idx=lr.size();
    rep(i,0,lr.size()){
        if(lr[i]>minmid){
            idx=i;break;//left er minn er aagei midd er ta boshale best hobe 
        }
    }
    ll idx1=0;
    rep(i,0,midd.size()){
        if(midd[i]==minmid){
            idx1=i;break;
        }
    }
    //majhkhan thekei shift korle hocche as midd diye majher shob paisi
    rep(i,0,idx) ans.pb(lr[i]);
    rep(i,0,midd.size()) ans.pb(midd[(idx1+i)%(midd.size())]);
    rep(i,idx,lr.size()) ans.pb(lr[i]);
    for(auto u:ans) cout<<u<<" ";cout<<endl;
}
int main()
{
    FASTIO;int tt=1;cin>>tt;
    while(tt--){
        solve();
    }
}