#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 505
#define pb push_back
#define pii pair<int,int>

const int mod=1e9+7;

int n,m;
vector<bool> check(1e5+1);
int res=0;

int main(){
	cin>>n>>m;
	vector<vector<pii>> adj(n+1);
	vector<int> dist(n+1,INT_MAX);
	vector<int> parent(n+1,0);
	vector<bool> check(n+1,false);
	
	dist[1]=0;

	forsum(i,0,m){
		int a,b,c;cin>>a>>b>>c;
		adj[a].pb({b,c});
		adj[b].pb({a,c});
	}
	
	priority_queue<pii,vector<pii>,greater<pii>> q;
	q.push({0,1});
	while(!q.empty()){
		auto [c,x]= q.top();q.pop();
		
		if(c!=dist[x]) continue;
		check[x]=true;
		for(auto &p:adj[x]){
			if(check[p.first]) continue;
			if(p.second+c>=dist[p.first]) continue;
			dist[p.first]=p.second+c;
			parent[p.first]= x;
			q.push({p.second+c,p.first});
		}
	}
	
	if(parent[n]!=0){
		int x=n;
		vector<int> res;
		while(x!=0){
			res.push_back(x);
			x=parent[x];
		}
		reverse(res.begin(),res.end());
		for(auto &xx:res) cout<<xx<<" ";
		return 0;
	}
	
	cout<<-1;
}


