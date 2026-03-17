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
    int n;cin>>n;int distx=0,disty=0;set<ld>sx,sy;vector<pair<ld,ld>>pr,pr1;
    while(n--){
        ld x,y;cin>>x>>y;
        sx.insert(x);sy.insert(y);
        pr.pb({x,y});pr1.pb({y,x});
    }
    srt(pr);srt(pr1);
    if(sx.size()==1 || sy.size()==1) cout<<max(sx.size(),sy.size())<<endl;
    else if(pr==pr1) cout<<pr.size()+1<<endl;
    else if(sx.size()==sy.size()) cout<<sx.size()<<endl;
    else cout<<min(sx.size(),sy.size())<<endl;
}
int main()
{
    
    FASTIO;int tt=1;//cin>>tt;
    while(tt--){
        solve();
    }
}
