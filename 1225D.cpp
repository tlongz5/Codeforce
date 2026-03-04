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
const int MAX = 1e5+5;
const int mod=1e9+7;

void solve(){
	unordered_map<int,int> ma;
	int n,k;cin>>n>>k;
	
	ll res=0;
	forsum(t,0,n) {
		int val =1;
		int target =1;
		
		int x;cin>>x;
		for(int i=2;i*i<MAX;i++){
			int cnt=0;
			while(x%i==0){
				++cnt;
				x/=i;
			}
			cnt%=k;
			
			if(cnt>0){
				forsum(j,0,cnt){
					val*=i;
				}
				
				int tmp = k-cnt;
				forsum(j,0,tmp){
					if(target>MAX) break;
					target*=i;
				}
			}
		}
		
		if(x>1){
			forsum(j,0,k-1){
				if(target>MAX) break;
				target*=x;
			}
		}
		
		if(ma.count(target)) res+=ma[target];
		ma[val]++;
		
	}
	
	cout<<res;
	
}
int main(){
	solve();
}


