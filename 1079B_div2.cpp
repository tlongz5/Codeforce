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
	vector<int> vi(n);
	for(auto &x:v) {
		cin>>x;
	}
	for(auto &x:vi) {
		cin >> x;
	}
	
	bool check=false;
	
	forsum(i,0,n){
		int tmp=i+1;
		while(tmp<n && vi[tmp]!=v[i] && v[tmp]!=v[i]) {
			if(v[tmp]!=vi[i]) {
				cout<<"NO"<<endl;
				return;
			}
			tmp++;
		}
	}
	cout<<(check?"NO":"YES")<<endl;
}
int main(){
	T(t){
		solve();
	}
}


