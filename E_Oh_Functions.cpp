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
ll fact(ll n){ (n<=1)?1:n*fact(n-1);}
const ll mod=1e9+7;
void solve(){
    ll t;cin>>t;
    const int maxx=1000000;
    vector<ll>f(maxx+1),g(maxx+1);
    f[0]=2;g[0]=1;
    repp(x,1,maxx){
        ll s=(f[x-1]+g[x-1])%mod;
        ll mul1=(s-1+mod)%mod;
        ll mul2=(s-3+mod)%mod;
        f[x]=(2*mul1%mod*mul2%mod+12*f[x-1]%mod-13+mod)%mod;
        ll mul3=(s-4+mod)%mod;
        g[x]=(s*mul3%mod+12*g[x-1]%mod+7+mod)%mod;
    }
    repp(i,1,t){
        cout<<"Case "<<i<<": ";
        ll n;cin>>n;
        if(n<=maxx) cout<<f[n]<<" "<<g[n]<<endl;
        else cout<<f[maxx]<<" "<<g[maxx]<<endl;//n boro hoile 0 hoye jabe by default
    }
}
int main()
{
    FASTIO;solve();
}
void solve(){
    ll n;
    cin>>n;
    vector<ll>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        if(a[i]>1){
            cout<<499122177<<endl;
            return;
        }
    }
    if(n%2!=0){
        cout<<1<<endl;
    }else{
        cout<<0<<endl;
    }
    
}