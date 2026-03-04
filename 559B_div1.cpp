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

string check(string &s){
	int n=s.size();
	if(n&1) return s;
	
	string a = s.substr(0,n/2);
	string b = s.substr(n/2);
	
	a=check(a);
	b=check(b);
	
	if(a<b) return a+b;
	return b+a;
}
void solve(){
	string s;cin>>s;
	string t;cin>>t;
	
	cout<<(check(s)==check(t)?"YES":"NO");
}
int main(){
//	T(t){
//		solve();
//	}

	solve();
}


