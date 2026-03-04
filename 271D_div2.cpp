#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 505

const int mod=1e9+7;


int main(){
	int t,k;cin>>t>>k;
	vector<pair<int,int>> v;
	int max_idx=0;
	while(t--){
		int a,b;cin>>a>>b;
		v.push_back({a,b});
		max_idx=max(max_idx,b);
	}
	
	vector<ll> dp(max_idx+1,0);
	dp[0]=1;
	int cnt=0;
	forsum(i,1,max_idx+1){
		if(i>=k) dp[i]=(dp[i-1]+dp[i-k])%mod;
		else dp[i] = dp[i-1];
	}
	
	forsum(i,2,max_idx+1){
		dp[i]=(dp[i]+dp[i-1])%mod;
	}
	dp[0]=0;
	
	for(auto &x:v){
		ll tmp =dp[x.second] - dp[x.first-1];
		if(tmp<0) tmp+=mod;
		cout<<tmp<<endl;
	}
	
}










