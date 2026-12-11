#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int dp[1005][1005];

void solve(){
	int n;
	cin>>n;
	using ar=array<int,2>;
	vector<ar>a(n);
	int mx,my;
	mx=my=0;
	for(auto&[x,y]:a){
		cin>>x>>y;
		mx=max(mx,x);
		my=max(my,y);
	}
	memset(dp,0,sizeof dp);
	for(const auto&[x,y]:a)++dp[x][y];
	for(int i=1;i<=mx;++i)
		for(int j=1;j<=my;++j)
			dp[i][j]+=max(dp[i-1][j],dp[i][j-1]);
	cout<<dp[mx][my]<<'\n';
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
