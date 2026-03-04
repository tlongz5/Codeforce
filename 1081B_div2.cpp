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
	
	vector<int> v;
	vector<int> vec;

	for(int i=0;i<n;i++){
		if(s[i]=='1') {
			v.pb(i+1);
		}else vec.pb(i+1);
	}

	if(v.size()&1) {
		if(vec.size()&1){
			cout<<vec.size()<<endl;
			for(auto &x:vec) cout<<x<<" ";
			cout<<endl;
		}
		else
		cout<<-1<<endl;
		return ;
	}
	else{
		cout<<v.size()<<endl;
		if(v.size()==0) return ;
		for(auto &x:v){
			cout<<x<<" ";
		}cout<<endl;
	}
	
}
int main(){
	T(t){
		solve();
	}
}


