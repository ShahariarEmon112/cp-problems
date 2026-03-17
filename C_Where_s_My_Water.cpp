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
//modular mulftiplicative inverse of(base under modulo M) fermat theobaki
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
    ll n,h,ans=0;cin>>n>>h;vector<ll>a(n);
    rep(i,0,n) cin>>a[i];
    vector<vector<ll>>pmx(n,vector<ll>(n)),smx(n,vector<ll>(n));
    vector<vector<ll>>rs(n,vector<ll>(n)),ls(n,vector<ll>(n));
    // Build pmx[i][k],rs[i][k] for all i <= k
    rep(i,0,n){
        pmx[i][i]=a[i];
        rs[i][i]=max(0LL,h-a[i]);
        rep(k,i+1,n){
            pmx[i][k]=max(pmx[i][k-1],a[k]);
            rs[i][k]=rs[i][k-1]+max(0LL,h-pmx[i][k]);
        }
    }
    rep(j,0,n){
        smx[j][j]=a[j];
        ls[j][j]=max(0LL,h-a[j]);
        rev(k,j-1,0){
            smx[j][k]=max(smx[j][k+1],a[k]);
            ls[j][k]=ls[j][k+1]+max(0LL,h-smx[j][k]);
        }
    }
    rep(i,0,n){
        ll maxx=rs[i][n-1]+ls[i][0]-max(0LL,h-a[i]);
        ans=max(ans,maxx);
    }
    rep(i,0,n){//i<j er shob pair combo
        rep(j,i+1,n){
            ll lft=ls[i][0]-max(0LL,h-a[i]);
            ll rt=rs[j][n-1]-max(0LL,h-a[j]);
            //cross hole better ta nibo 
            ll lo=i,hi=j,m=i;
            while(lo<=hi){
                ll mid=(lo+hi)/2;
                if(pmx[i][mid]<=smx[j][mid]){
                    m=mid;
                    lo=mid+1;
                } 
                else hi=mid-1;
            }
            ll midd=rs[i][m];
            if(m+1<=j) midd+=ls[j][m+1];
            ans=max(ans,lft+rt+midd);
        }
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
