#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve(){
	string s;
	int n;
	cin>>n>>s;
	int ans=0;
	for(int i=1;i<=n;++i)
		if(s[i]==s[i-1] and (i==1 or s[i-1]!= s[i-2]))
			++ans;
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
