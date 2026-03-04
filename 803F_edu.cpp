#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define pb push_back
#define pii pair<int,int>
#define maxheap(type) priority_queue<type>
#define minheap(type) priority_queue<type, vector<type>, greater<type>>
#define T(t) int t ; cin >> t ; while( t -- )
#define all(a) (a).begin(), (a).end()
#define rall(a) (a).rbegin(), (a).rend()

const int mod=1e9+7;
const int MAX=1e5+1;


void solve(){
	int n;cin>>n;
	vector<int> freq(MAX,0);
	vector<int> v;
	
	vector<int> cnt(MAX,0);
	vector<int> pow2(MAX,0);
	
	vector<int> ans(MAX,0);
	
	pow2[0]=1;
	forsum(i,1,MAX){
		pow2[i]=(pow2[i-1]*2)%mod;
	}
	
	forsum(i,0,n) {
		int x;cin>>x;
		freq[x]++;
	}

	forsum(i,1,MAX){
		for(int j=i;j<MAX;j+=i){
			cnt[i]+=freq[j];
		}
	}
	
	forsub(i,MAX,1){
		ans[i]=pow2[cnt[i]]-1;
		for(int j=i*2;j<MAX;j+=i){
			ans[i]-=ans[j];
			if(ans[i]<0) ans[i]+=mod;
		}
	}
	
	cout<< ans[1];
	
}
int main(){
	solve();
}


