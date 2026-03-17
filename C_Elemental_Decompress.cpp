#include<bits/stdc++.h>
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
void solve()
{
    int n;cin>>n;vector<int>v(n),cnt(n+1,0),p(n+1),q(n+1),pr(n+1);
    rep(i,0,n){
        cin>>v[i];
        cnt[v[i]]++;
    }
    priority_queue<int>pq;
    repp(i,1,n){
        if(cnt[i]==0) pq.push(i);
    }
    bool flag=false;
    rev(i,n,1)
    {
        if(cnt[i]==1) pr[i]=i;
        else if(cnt[i]==2){
            if(pq.top()<i){
                pr[i]=pq.top();
                pr[pq.top()]=i;
                pq.pop();
            }
            else{
                flag=true;break;
            }
        }
        else if(cnt[i]>2){
            flag=true;break;
        }
    }
    if(flag){
        no return;
    }
    yes
    vector<bool>f1(n+1,false);
    rep(i,0,n){
        if(!f1[v[i]]){
            p[i]=v[i];
            q[i]=pr[v[i]];
            f1[v[i]]=true;
        }
        else{
            p[i]=pr[v[i]];
            q[i]=v[i];
        }
    }
    rep(i,0,n) cout<<p[i]<<" ";cout<<endl;
    rep(i,0,n) cout<<q[i]<<" "; cout<<endl;
}
int main()
{
    
    FASTIO;int tt=1;cin>>tt;
    while(tt--){
        solve();
    }
}
