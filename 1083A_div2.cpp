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
void solve(){
	int n;cin>>n;
	vector<int> v(n);
	for(auto &x:v) cin>>x;
	
	int max_num=0;
	int idx_i=-1,idx_j=-1;
	forsum(i,0,n){
		max_num=max(max_num,v[i]);
		if(i+1==max_num){
			if(idx_i==-1) idx_i=i;
			else {
				idx_j = i;
				break;
			}
		}
	}
	
	
	forsum(i,0,n){
		if(idx_i==i) cout<<v[idx_j]<<" ";
		else if(idx_j==i) cout<<v[idx_i]<<" ";
		else cout<<v[i]<<" ";
	}cout<<endl;
}
int main(){
	T(t){
		solve();
	}
}


