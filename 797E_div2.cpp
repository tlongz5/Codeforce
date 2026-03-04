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
	int n;cin>>n;
	vector<int> v(n);
	vector<vector<int>> dp(n,vector<int>(320,0));
	for(auto &x:v) cin>>x;
	
	int m=sqrt(n);
	forsub(i,n-1,0){
		forsum(j,0,m+1){
			if(i+v[i]+j>=n) dp[i][j]=1;
			else dp[i][j] = dp[i+v[i]+j][j]+1;
		}
	}
	T(t){
		int a,b;cin>>a>>b;
		
		a--;
		if(b>=m){
			int cnt=0;
			while(a<n){
				a=a+v[a]+b;
				++cnt;
			}
			cout<<cnt<<endl;
		}
		else cout<<dp[a][b]<<endl;
	}
}


