#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve(){
	int n,k;
	cin>>n>>k;
	if(k>n+1){
		cout<<"NO\n";
		return;
	}
	cout<<"YES\n"<<k<<'\n';
	if(k==1){
		cout<<(1ll<<n)<<'\n';
		return;
	}
	ll cur=1ll<<(n%(k-1));
	cout<<cur<<' ';
	for(int i=1;i<k;++i){
		ll nxt=cur<<(n/(k-1));
		cout<<(cur^nxt)<<' ';
		cur=nxt;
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
