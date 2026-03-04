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
	vector<int> a(n);
	for(auto &x:a) cin>>x;
	
	int cnt=0;
	int last;
	forsum(i,0,n){
		last=1;
		for(int j=i+a[i];j<n;j+=a[i]){
			if(last==a[j]) ++cnt;
			++last;
			if(last>a[i]) break;
			
		}
		
		last=1;
		for(int j=i-a[i];j>=0;j-=a[i]){
			if(last>=a[i]) break;
			if(last==a[j]) ++cnt;
			++last;
		}
	}
	
	
	cout<<cnt<<endl;
}
int main(){
	T(t){
		solve();
	}
}


