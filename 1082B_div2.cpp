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
	string s;cin>>s;
	
	string t="";
	forsum(i,0,n){
		t+=(i&1 ? 'b':'a');
	}
	
	int l=0,r=n-1;
	
	int cnt=0;
	while(l<r){
		
	}
}
int main(){
	T(t){
		solve();
	}
}


