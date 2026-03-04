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
int res=0;
vector<int> parent(1e5+1);

int find(int u){
	if(parent[u]!=u) return parent[u]=find(parent[u]);
	return u;
}

void dsu(int u,int v){
	u=find(u);
	v=find(v);
	if(u==v) return ;
	if(u<v) parent[u]=v;
	else parent[v]=u;
}

int main(){
	cin>>n>>m;
	
	vector<vector<int>> gr(m);
	vector<int> cnt(n+1,0);
	forsum(i,1,n+1) parent[i]=i;
	forsum(i,0,m){
		int k;cin>>k;
		while(k--){
			int x;cin>>x;
			gr[i].pb(x);
			dsu(gr[i][0],x);
		}
	}
	
	forsum(i,1,n+1){
		cnt[find(i)]++;
	}
	
	forsum(i,1,n+1) cout<<cnt[parent[i]]<<" ";
	
}


