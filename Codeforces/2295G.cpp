#include<bits/stdc++.h>
using namespace std;
using ll=long long;

constexpr int mod=1e9+7;


int prefm[5000005],prefm2[5000005];
void init(){
	vector<bool>vis(5000005);
	vector<int>mu(5000005),ps;
	mu[1]=1;
	for(int i=2;i<=5000000;++i){
		if(!vis[i]){
			ps.push_back(i);
			mu[i]=-1;
		}
		for(int p:ps){
			if(1ll*i*p>5000000)break;
			vis[i*p]=1;
			if(i%p==0){
				mu[i*p]=0;
				break;
			}
			mu[i*p]=-mu[i];
		}
	}
	for(int i=1;i<=5000000;++i){
		prefm[i]=prefm[i-1]+mu[i];
		prefm2[i]=prefm2[i-1]+(i&1?mu[i]:0);
	}
}

ll get(ll n){
	ll ret=0;
	for(int l=1,r;l<=n;){
		r=n/(n/l);
		ll c1=n/l;
		c1=c1%mod*c1%mod*c1%mod;
		ret+=(prefm[r]-prefm[l-1]+mod)%mod*c1%mod;
		if(ret>=mod)ret-=mod;
		ll c2=(n/l+1)>>1;
		c2=c2%mod*c2%mod*c2%mod;
		ret+=(prefm2[r]-prefm2[l-1]+mod)%mod*c2%mod;
		if(ret>=mod)ret-=mod;
		l=r+1;
	}
	return ret;
}

void solve(ll n){
	ll ret=0;
	for(int l=1,r;l<=n;){
		r=n/(n/l);
		ll s=1LL*(l+r)*(r-l+1)>>1ll;
		ret+=s%mod*get(n/l)%mod;
		ret%=mod;
		l=r+1;	
	}
	cout<<ret<<'\n';
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	init();
	int t;
	cin>>t;
	while(t--){
		ll x;
		cin>>x;
		solve(x);
	}
}
