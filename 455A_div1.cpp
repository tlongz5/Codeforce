#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 505


int main(){
	int n;cin >> n;
    vector<int> v;
    unordered_map<int,int> ma;
    forsum(i,0,n) {
        int x;cin>>x;
        if(!ma.count(x)) v.push_back(x);
        ma[x]++;
        
    }
    sort(v.begin(),v.end());
    int size=v.size();

    vector<ll> dp(size+1,0);
    dp[1]=1ll*v[0]*ma[v[0]];
    forsum(i,2,size+1){
        if(v[i-1]==v[i-2]+1) dp[i]=max(dp[i-2]+1ll*v[i-1]*ma[v[i-1]],dp[i-1]);
        else dp[i]=dp[i-1]+1ll*v[i-1]*ma[v[i-1]];
    }
    cout<<dp[size];
}










