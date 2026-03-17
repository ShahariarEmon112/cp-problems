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

int main()
{
    FASTIO;
    int t=1;cin>>t;
    for(int tt=1;tt<=t;tt++)
    {
        int n,ans=0;cin>>n;vector<int>edge[n+1];
        for(int i=0;i<n-1;i++){
            int u,v;cin>>u>>v;
            edge[u].push_back(v);
            edge[v].push_back(u);
        }
        for(auto u:edge){
            if(u.size()==n-1){
                ans=n-1;break;
            }
        }
        if(n==2) cout<<"Case "<<tt<<": "<<0<<endl;
        else if(ans) cout<<"Case "<<tt<<": "<<ans<<endl;
        else cout<<"Case "<<tt<<": "<<n<<endl;
    }
    return 0;
}
