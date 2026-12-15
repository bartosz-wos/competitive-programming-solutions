#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve(){
	int n;
	cin>>n;
	vector<int>a(n);
	for(int&i:a)cin>>i;
	ll ret=0;
	map<int,int>mp;
	for(int l=0,r=0;r<n;){
		ret+=mp[a[r]];
		if(l>0 and a[l-1]==a[r])++ret;
		while(mp[a[r]]>0)--mp[a[l++]];
		++mp[a[r++]];
	}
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

