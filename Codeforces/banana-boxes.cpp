#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve(){
	int n;
	cin>>n;
	vector<int>pos(n+1);
	for(int i=1,x;i<=n;++i){
		cin>>x;
		pos[x]=i;
	}
	ll ans=0;
	int cur=1;
	for(int i=n;i>=1;--i){
		ans+=abs(cur-pos[i]);
		cur=pos[i];
	}
	cout<<ans<<'\n';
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

