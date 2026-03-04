#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 505
#define pii pair<int,int>
#define pb push_back

#define maxheap(type) priority_queue<type>
#define minheap(type) priority_queue<type, vector<type>, greater<type>>
#define T(t) int t ; cin >> t ; while( t -- )
#define all(a) (a).begin(), (a).end()
#define rall(a) (a).rbegin(), (a).rend()

int n;
vector<int> parent(2002);
vector<int> sz(2002,1);

const int mod=1e9+7;

int find(int u){
	if(u== parent[u]) return u;
	return parent[u]=find(parent[u]);
}

void dsu(int u,int v){
	u=find(u);
	v=find(v);
	if(u==v) return ;
	if(sz[u]<sz[v]) {
		swap(u,v);
	}
	sz[u]+=sz[v];
	parent[v]=u;
}

struct Edge{
	int x,y;
	ll w;
};

int main(){
	cin>>n;
	vector<pii> v(n);
	vector<int> c(n);
	vector<int> k(n);
	vector<Edge> edges;
	
	vector<int> power;
	vector<pii> pi;

	for(auto &x:v) cin>>x.first>>x.second;
	forsum(i,0,n) {
		cin>>c[i];
		edges.pb({n,i,c[i]});
		parent[i]=i;
	}
	parent[n]=n;
	
	for(auto &x:k) cin>>x;
	
	forsum(i,0,n){
		forsum(j,i+1,n){
			ll cost = 1ll*(abs(v[i].first-v[j].first)+abs(v[i].second-v[j].second)) * (k[i]+k[j]);
			edges.pb({i,j,cost});
		}
	}
	
	sort(edges.begin(),edges.end(),[](Edge a,Edge b){
		return a.w<b.w;
	});
	
	ll cost = 0;
	int cnt=0;
	
	for(auto &x:edges){
		if(find(x.x)!=find(x.y)){
			cost+=x.w;
			dsu(x.x,x.y);
			if(x.x==n || x.y==n){
				if(x.x==n) power.pb(x.y);
				else power.pb(x.x);
			}else{
				cnt++;
				pi.pb({x.x,x.y});
			}
		}
	}
	
	cout<<cost<<endl;
	cout<<power.size()<<endl;
	for(auto &x:power) cout<<x+1<<" ";
	cout<<endl;
	
	cout<<pi.size()<<endl;
	for(auto&x:pi) cout<<x.first+1<<" "<<x.second+1<<endl;
	
	
}


