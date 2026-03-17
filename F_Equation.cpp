#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n,x,i=0,ans=0;cin>>n>>x;
    for(long long i=2;i<=n;i+=2){long long an=1;
        for(long long j=0;j<i;j++) an*=x;
        ans+=an;
    }
    cout<<ans<<endl;//shurute x^0 -1 bolsilo tai minus 1 kora hoise
    return 0; 
}