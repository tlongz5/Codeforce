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
const int MAX = 1e7+5;
const int mod=1e9+7;

vector<int> pos1(MAX,0);
vector<int> pos2(MAX,0);

void solve(){
	int n;cin>>n;
	forsum(i,1,n+1){
		int x;
		cin>>x;
		if(pos1[x]==0) pos1[x]=i;
		else if(pos2[x]==0) pos2[x]=i;
	}
	
	ll min_lcm=2e18;
	int idx_i=-1,idx_j=-1;
	
	forsum(g,1,MAX){
		if(g>=min_lcm) break;
		int fi=-1,se=-1;
		for(int i=g;i<MAX;i+=g){
			if(pos1[i]!=0){
				if(fi==-1){
					fi=i;
					if(pos2[i]!=0){
						se=i;
						break;
					}
				}else{
					se=i;
					break;
				}
				
			}
		}
		
		if(fi!=-1 && se!=-1){
			ll lcm_tmp= 1ll*fi*se/g;
			if(lcm_tmp<min_lcm){
				min_lcm=lcm_tmp;
				if(fi==se){
					idx_i=pos1[fi];
					idx_j=pos2[fi];
				}else{
					idx_i=pos1[fi];
					idx_j=pos1[se];
				}
			}
		}
	}
	if(idx_i>idx_j) swap(idx_i,idx_j);
	cout<<idx_i<<" "<<idx_j;

	
	
}
int main(){
	solve();
}


