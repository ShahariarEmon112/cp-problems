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
    ll n;cin>>n;vector<ll>d(n),l(n),r(n),h(n+1),left(n+1),right(n+1);bool flag=true;
    rep(i,0,n) cin>>d[i];
    rep(i,0,n) cin>>l[i]>>r[i];
    right[0]=left[0]=0;
    rep(i,0,n){
        if(d[i]==0){
            left[i+1]=left[i];right[i+1]=right[i];
        }
        else if(d[i]==1){
            left[i+1]=left[i]+1;right[i+1]=right[i]+1;
        }
        else{
            left[i+1]=left[i];right[i+1]=right[i]+1;
        }
        left[i+1]=max(left[i+1],l[i]);
        right[i+1]=min(right[i+1],r[i]);
        if(left[i+1]>right[i+1]){
            flag=false;break;
        }
    }
    if(!flag){
        cout<<-1<<endl;return;
    }
    h[n]=right[n];
    rev(i,n-1,0){
        if(d[i]==0) h[i]=h[i+1];
        else if(d[i]==1) h[i]=h[i+1]-1;
        else{
            if(h[i+1]>=left[i] && h[i+1]<=right[i]){
                d[i]=0;h[i]=h[i+1];
            }
            else{
                d[i]=1;h[i]=h[i+1]-1;
            }
        }
    }
    for(auto u:d) cout<<u<<" ";cout<<endl;
}
int main()
{
    FASTIO;int tt=1;cin>>tt;
    while(tt--){
        solve();
    }
}
