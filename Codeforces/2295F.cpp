#include<bits/stdc++.h>
using namespace std;
using ll=long long;

vector<vector<int>>g;

void solve(){
	int n,m,s;
	cin>>n>>m>>s;
	vector<ll>v(n+1);
	for(int i=1;i<=n;++i)
		cin>>v[i];
	g.clear();
	g.resize(n+1,vector<int>{});
	while(m--){
		int a,b;
		cin>>a>>b;
		g[a].push_back(b);
		g[b].push_back(a);
	}
	for(int i=1;i<=n;++i)
		sort(g[i].begin(),g[i].end(),[&v](const int a, const int b){return v[a]<v[b];});
	vector<int>dist(n+1,-1),ptr(n+1);
	queue<int>q;
	dist[s]=0;
	q.push(s);
	while(!q.empty()){
		int x=q.front();
		q.pop();
		for(const int&i:g[x]){
			if(v[i]>v[x])break;
			if(dist[i]==-1){
				dist[i]=dist[x]+1;
				q.push(i);
			}
			ll lim=v[x]<<1;
			lim+=-v[i];
			while(ptr[i]<g[i].size() and v[g[i][ptr[i]]]<=(ll)v[x]*2LL-v[i]){
				int p=g[i][ptr[i]++];
				if(dist[p]==-1){
					dist[p]=dist[x]+1;
					q.push(p);
				}
			}
		}
	}
	for(int i=1;i<=n;++i)
		cout<<dist[i]<<' ';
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
