#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve(){
	int n;
	ll x;
	cin>>n>>x;
	vector<ll>a(n);
	for(ll&v:a)cin>>v;
	ll prev=0;
	string ans;
	for(ll i:a){
		ll v[3]={i,i+x,i*x};
		char op[3]={'-','+','*'};
		int idx=-1;
		for(int j=0;j<3;++j)
			if(v[j]>=prev and (idx==-1 or v[j]<v[idx]))
				idx=j;

		if(~idx){
			prev=v[idx];
			ans+=op[idx];
		}else{
			ans="-1";
			break;
		}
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
