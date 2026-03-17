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
    mod (base*ans);
    
}
void solve(){
    ll s,m,ans=0;cin>>s>>m;
    if((s & -s)<(m & -m)){
        cout<<-1<<endl;return;
    }
    rep(i,0,62){
        ll mask=(1LL<<i)-1;
        ll a=s&mask,b=m&mask;
        if(b!=0){
            ll maxx=(a+b-1)/b;
            ans=max(ans,maxx);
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
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    
    while(t--) {
        int n;
        cin >> n;
        vector<int> p(n);
        for(int i = 0; i < n; i++) {
            cin >> p[i];
        }
        
        vector<int> best = p;
        int minUgly = 0;
        
        // Count ugly indices in original
        int maxVal = 0;
        for(int i = 0; i < n; i++) {
            maxVal = max(maxVal, p[i]);
            if(maxVal == p[i]) minUgly++;
        }
        
        // Try swapping each pair
        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                swap(p[i], p[j]);
                
                // Count ugly in swapped array
                int ugly = 0;
                maxVal = 0;
                for(int k = 0; k < n; k++) {
                    maxVal = max(maxVal, p[k]);
                    if(maxVal == p[k]) ugly++;
                }
                
                if(ugly < minUgly) {
                    minUgly = ugly;
                    best = p;
                }
                
                swap(p[i], p[j]);
            }
        }
        
        for(int i = 0; i < n; i++) {
            cout << best[i];
            if(i < n - 1) cout << " ";
        }
        cout << "\n";
    }
    
    return 0;
}
