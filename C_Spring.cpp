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
ul gcd(ul a,ul b){
    if(b==0) return a;
    else return gcd(b,a%b);
}
ul lcm(ul a,ul b){
    return (a*b)/(gcd(a,b));
}
void solve(){
    ul a,b,c,m;cin>>a>>b>>c>>m;
    ul ab=lcm(a,b),ac=lcm(a,c);   
    ul bc=lcm(b,c),abc=lcm(ab,c);  
    //ke koybar gese
    ul ca=m/a,cb=m/b,cc=m/c;
    //keu common akshathe akdine hoile
    ul d1=(ab>m)?0:m/ab;  
    ul d2=(ac>m)?0:m/ac;   
    ul d3=(bc>m)?0:m/bc;    
    ul d4=(abc>m)?0:m/abc;  
    ul alice=6*(ca-d1-d2+d4)+3*(d1-d4)+3*(d2-d4)+2*d4;
    ul bob=6*(cb-d1-d3+d4)+3*(d1-d4)+3*(d3-d4)+2*d4;                                                    
    ul carol=6*(cc-d2-d3+d4)+3*(d2-d4)+3*(d3-d4)+2*d4;
    cout<<alice<<" "<<bob<<" "<<carol<<" ";cout<<endl;
}
int main()
{
    FASTIO;int tt=1;cin>>tt;
    while(tt--){
        solve();
    }
}
