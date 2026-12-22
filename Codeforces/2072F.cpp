#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve(){
	ll n,k;
	cin>>n>>k;
	for(int i=0;i<n;++i){
		if(((n-1)&i)==i)cout<<k<<' ';
		else cout<<0<<' ';
	}
	cout<<'\n';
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
