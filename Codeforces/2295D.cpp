#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve(){
	int n;
	string s;
	cin>>n>>s;
	ll ret=0;
	int len=1;
	for(int i=1;i<n;++i){
		if((s[i]=='L' or s[i]=='R')^(s[i-1]=='L' or s[i-1]=='R'))
			len=1;
		else{
			if(s[i]!=s[i-1])ret+=len;
			++len;
		}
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
