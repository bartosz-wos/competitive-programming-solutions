#include<bits/stdc++.h>
using namespace std;
using ll=long long;


void solve(){
	constexpr int mod=998244353;
	int n;
	cin>>n;
	map<int,int>mp;
	for(int i=0,x;i<n;++i){
		cin>>x;
		++mp[x];
	}
	ll f=1;
	for(int i=1;i<n;++i)
		f=1ll*i*f%mod;
	ll ret=0;
	for(const auto&[x,cnt]:mp){
		ret+=1ll*cnt*(n-cnt)%mod;
		if(ret>=mod)ret-=mod;
	}
	ret=(n+ret)%mod*f%mod;
	cout<<ret<<'\n';
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int t;
	cin>>t;
	while(t--)
		solve();
}

