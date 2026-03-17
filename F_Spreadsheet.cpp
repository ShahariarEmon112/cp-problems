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
void output(int x){
	if(!x) return;
	output((x-1)/26);
	cout<<char('A'+(x-1)%26);
}
void solve(){
    int n,x,y,t;cin>>n;
    while(n--){
		string s;cin>>s;bool f=0,g=0;
		rep(i,0,s.size()){
			if(s[i]>='0' && s[i]<='9') f=1;
			else g|=f;
		}
		if(g){
			x=0,y=0,t=0;
			rep(i,1,s.size()){
				if(s[i]>='0' && s[i]<='9'){
					if(!t){
                        x*=10;x+=s[i]-'0';
                    }
					else{
                        y*=10;y+=s[i]-'0';
                    }
				}
				else t=1;	
			}
			output(y);cout<<x<<endl;
		}
		else{
			x=0,y=0,t=0;
			rep(i,0,s.size()){
				if(s[i]>='0' && s[i]<='9'){
                    x*=10;x+=s[i]-'0';
                }
				else t++;
			}
			rep(i,0,t){
                y*=26;y+=s[i]-'A'+1;
			}
			cout<<'R'<<x<<'C'<<y<<endl;
		}
	}
}
int main()
{
    
    FASTIO;int tt=1;//cin>>tt;
    while(tt--){
        solve();
    }
}
