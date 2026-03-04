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
	ll x;cin>>x;
	vector<int> v;
	int sum=0;
	bool check=false;

	while(x>9){
		int tmp=x%10;
		v.pb(tmp);
		sum+=tmp;
		x/=10;
	}
	v.pb(x%10-1);
	sum+=x%10;
	
	sort(v.begin(),v.end(),greater<int>());
	int cnt=0;
	while(sum>=10){
		sum-=v[cnt++];
	}
	cout<<cnt<<endl;
}
int main(){
	T(t){
		solve();
	}
}


