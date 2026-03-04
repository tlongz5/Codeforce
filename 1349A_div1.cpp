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
const int MAX = 2e5+5;
const int mod=1e9+7;

void solve(){
	int n;cin>>n;
	vector<int> idx1(MAX,INT_MAX);
	vector<int> idx2(MAX,INT_MAX);
	vector<int> cnt(MAX,0);
	
	forsum(i,0,n){
		int x;cin>>x;
		int sqr = x;
		for(int j=2;j*j<=sqr;j++){
			if(x%j==0){
				cnt[j]++;
				int tmp=0;
				while(x%j==0){
					x/=j;
					tmp++;
				}
				
				if(idx1[j]>tmp){
					idx2[j]=idx1[j];
					idx1[j]=tmp;
				}else if(idx2[j]>tmp){
					idx2[j]=tmp;
				}
			}
		}
		if(x!=1){
			cnt[x]++;
			if(idx1[x]>1){
				idx2[x]=idx1[x];
				idx1[x]=1;
			}else if(idx2[x]>1){
				idx2[x]=1;
			}
		}
	}
	ll res=1;
	forsum(i,2,MAX){
		if(cnt[i]==n-1) forsum(j,0,idx1[i]) res*=i;
		else if(cnt[i]==n) forsum(j,0,idx2[i]) res*=i;
	}
	cout<<res;
}
int main(){
	solve();
}


