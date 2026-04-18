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
//sort by descending and ascending both order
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
//modular multiplicative inverse of(base under modulo M) fermat theobaki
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
    ll n,r;cin>>n>>r;vector<ll>a(n+1);
    repp(i,1,n) cin>>a[i];ll ans=0;
    vector<ll>st,fin;
    repp(i,1,n){
        if(a[i]==1) st.pb(max(1LL,i-r+1)),fin.pb(min(n,i+r-1));
    }
    //for(auto u:st) cout<<u<<" ";cout<<endl;
    //for(auto u:fin) cout<<u<<" ";cout<<endl;
    if(st.size()==0){
        cout<<-1<<endl;return;
    }
    /*ll shuru=st[0],shesh=fin[0];ll idx=0;
    rep(i,1,st.size()){
        if(st[i]<=1 && fin[i]>=shesh){
            shuru=st[i],shesh=fin[i];idx=i;
        }
    }
    //cout<<shuru<<endl;cout<<shesh<<endl;
    ans++;//cout<<idx<<endl;
    if(shesh>=n){
        cout<<ans<<endl;return;
    }
    ll lat=shesh;//cout<<lat<<endl;
    //cout<<idx+1<<endl;
    rep(i,idx+1,st.size()){
        ll x=st[i];//cout<<x<<endl;
        if(x<=shesh+1) lat=max(lat,fin[i]);
        else ans++,shesh=lat,lat=fin[i];
    }
    //cout<<shesh<<endl;
    if(shesh>=n){
        cout<<ans<<endl;return;
    }
    if(st[st.size()-1]<=shesh+1) shesh=fin[fin.size()-1];ans++;
    //cout<<shesh<<endl;
    //cout<<shuru<<" "<<shesh<<endl;
    if(shuru<=1 && shesh>=n) cout<<ans<<endl;
    else cout<<-1<<endl;*/
    ll shesh=0,i=0;
    while(shesh<n){
        ll take=shesh;
        while(i<st.size() && st[i]<=shesh+1){
            take=max(take,fin[i]);i++;
        }
        if(take==shesh){
            cout<<-1<<endl;return;
        }
        ans++;shesh=take;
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