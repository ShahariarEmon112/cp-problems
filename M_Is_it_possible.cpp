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
void solve(){
    ll n,m;cin>>n>>m;
    if(abs(n)%2 != abs(m)%2){
        cout<<-1<<endl;return;
    }
    if(n==m && n==0){
        cout<<0<<endl;return;
    }
    if(n==m){
        cout<<1<<" "<<n<<endl;return;
    }
    ll sum=abs(n)+abs(m);ll div=sum/2;
    if(n<0) div*=-1;
    if(n<0){
        if(m<0) cout<<2<<" "<<div<<" "<<(n-div)<<endl;
        else cout<<2<<" "<<(n-div)<<" "<<div<<endl;
    }
    else{
        if(m<0) cout<<2<<" "<<n-div<<" "<<div<<endl;
        else cout<<2<<" "<<div<<" "<<n-div<<endl;
    }
}
int main()
{
    FASTIO;int tt=1;cin>>tt;
    while(tt--){
        solve();
    }
}
