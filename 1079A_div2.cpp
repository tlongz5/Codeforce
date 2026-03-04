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
int sum(int n){
	int tmp=0;
	while(n){
		tmp+=n%10;
		n/=10;
	}
	return tmp;
}
void solve(){
	int x;cin>>x;
	int cnt=0;
	forsum(i,x,x+100) if(i-sum(i)==x) ++cnt;
	cout<<cnt<<endl;
}
int main(){
	T(t){
		solve();
	}
}


