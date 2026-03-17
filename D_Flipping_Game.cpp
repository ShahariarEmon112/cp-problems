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
    int n,maxx=0,c1=0;cin>>n;vector<int>a(n);
    rep(i,0,n){
        cin>>a[i];if(a[i]==1) c1++;
    }
    if(c1==n){
        cout<<c1-1<<endl;return;
    }
    rep(i,0,n){
        rep(j,0,n){
            int nc0=0,nc1=0;
            rep(k,i,j+1){
                if(a[k]==0) nc0++;
                else nc1++;//prottek starting and ending 0 er moddhe 1 kom thaklei hobe,jeitar max ta nibo
            }
            int diff=nc0-nc1;//0 beshi hole flip korle 1 beshi ashbe
            maxx=max(maxx,diff);
        }
    }
    cout<<c1+maxx<<endl;
}
int main()
{
    
    FASTIO;int tt=1;//cin>>tt;
    while(tt--){
        solve();
    }
}
