#include<bits/stdc++.h>
using namespace std;
using ll=long long;


using ar=array<uint64_t,2>;
ll f(vector<ar>&a){
	sort(a.begin(),a.end());
	ll ret=0;
	for(int l=0,r;l<a.size();){
		r=l+1;
		while(r<a.size() and a[l]==a[r])++r;
		ret+=(1ll*(r-l)*(r-l-1)>>1ll);
		l=r;
	}
	return ret;
}

void solve(){
	int n,m;
	cin>>n>>m;
	mt19937_64 rng(time(nullptr));
	vector<ar>hsh(m);
	for(ar&i:hsh)i={rng(),(rng(),rng(),rand()&1?rng():(rng(),rng()))};
	vector<ar>a,v;
	for(int i=0;i<n;++i){
		string s;
		cin>>s;
		ar hs={0,0};
		for(int j=0;j<m;++j)
			if(s[j]=='1')hs[0]^=hsh[j][0],hs[1]^=hsh[j][1];
		a.push_back(hs);
		v.push_back(hs);
		for(int j=0;j<m;++j){
			hs[0]^=hsh[j][0];
			hs[1]^=hsh[j][1];
			v.push_back(hs);
		}
	}
	cout<<((f(v)-(m+1)*f(a))>>1ll)<<'\n';
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int t=1;
	//cin>>t;
	while(t--)
		solve();
}

