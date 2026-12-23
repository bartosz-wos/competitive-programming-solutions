#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define fi first;
#define se second;
#define pb push_back;

using pi=pair<int,int>;

char dir(pi a,pi b){
	if(b.first==a.first-1 and b.second==a.second)return'U';
	if(b.first==a.first+1 and b.second==a.second)return'D';
	if(b.second==a.second-1 and b.first==a.first)return'L';
	if(b.second==a.second+1 and b.first==a.first)return'R';
	return'?';
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int t;
	cin>>t;
	while(t--){
		int n;
		ll k;
		cin>>n>>k;
		int N=n*n;
		int m=N-(int)k;
		if(m==1){
			cout<<"NO\n";
			continue;
		}
		vector<pair<int,int>>p;
		for(int r=0;r<n;r++){
			if(r%2==0) for(int c=0;c<n;c++)p.push_back({r,c});
			else for(int c=n-1;c>=0;c--)p.push_back({r,c});
		}
		vector<string>g(n,string(n,'?'));
		for(int i=1;i<N;i++){
			auto f=p[i];
			auto t=p[i-1];
			g[f.first][f.second]=dir(f,t);
		}
		g[p[0].first][p[0].second]='U';
		if(m>0){
			int s=N-m;
			if(m%2==0){
				for(int i=N-1;i>=s;i-=2){
					auto a=p[i-1];
					auto b=p[i];
					g[a.first][a.second]=dir(a,b);
					g[b.first][b.second]=dir(b,a);
				}
			}else{
				if(s+2<N){
					auto a=p[s];
					auto b=p[s+1];
					auto c=p[s+2];
					g[a.first][a.second]=dir(a,b);
					g[b.first][b.second]=dir(b,c);
					g[c.first][c.second]=dir(c,b);
				}
				for(int i=N-1;i>=s+3;i-=2){
					auto a=p[i-1];
					auto b=p[i];
					g[a.first][a.second]=dir(a,b);
					g[b.first][b.second]=dir(b,a);
				}
			}
		}
		cout<<"YES\n";
		for(int i=0;i<n;i++)cout<<g[i]<<'\n';
	}
}
 
