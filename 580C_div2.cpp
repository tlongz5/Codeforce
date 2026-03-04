#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 505

const int mod=1e9+7;

int n,m;
vector<bool> check(1e5+1);
int res=0;

void dfs(int i,int cnt,vector<vector<int>>& adj,vector<int>& v){
	check[i]=true;
	if(cnt>m) return;
	bool isCheck=true;
	for(auto &x:adj[i]){
		if(check[x]) continue;
		isCheck=false;
		dfs(x,v[x]==0?0:cnt+v[x],adj,v);
	}
	if(isCheck) res++;
}

int main(){
	cin>>n>>m;
	vector<int> v(n);
	vector<vector<int>> adj(n);
	
	for(auto &x:v) cin>>x;
	forsum(i,0,n-1){
		int a,b;cin>>a>>b;
		adj[a-1].push_back(b-1);
		adj[b-1].push_back(a-1);
	}
	dfs(0,v[0],adj,v);
	cout<<res;
}


