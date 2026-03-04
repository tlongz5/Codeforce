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

const int mod=1e8;

void solve(){
	int n1,n2,k1,k2;cin>>n1>>n2>>k1>>k2;
	vector<int> dp(101,0);
	vector<int> dp2(101,0);
	for(int i=1;i<n1+n2;i++){
		forsum(j,max(0,i-k),i) dp[i]+=dp[j];
		forsum(j,0,i) dp2[i]+=dp[j];
	}
	
}
int main(){
	T(t){
		solve();
	}
}


