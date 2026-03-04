#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 505
#define pb push_back
#define pii pair<int,int>
#define maxheap(type) priority_queue<type>
#define minheap(type) priority_queue<type, vector<type>, greater<type>>
#define T(t) int t ; cin >> t ; while( t -- )
#define all(a) (a).begin(), (a).end()
#define rall(a) (a).rbegin(), (a).rend()

const int mod=1e9+7;

int main(){
	int m,n,k;cin>>n>>m>>k;
	vector<int> v(n);
	vector<vector<int>> dp(1<<n,vector<int>(n,0));
	vector<vector<int>> sat(n,vector<int>(n,0));
	
	for(auto &x:v) cin>>x;
	while(k--){
		int a,b,c;cin>>a>>b>>c;
		sat[a][b]=c;
	}
	
	
}


