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
    ll x;cin>>x;ll j=0;x=abs(x);
    while((j*(j+1))/2<x || (((j*(j+1))/2))%2!=x%2) j++;
    cout<<j<<endl;
}
int main()
{
    FASTIO;int tt=1;//cin>>tt;
    while(tt--){
        solve();
    }
}
