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
	ll n,h,k;cin>>n>>h>>k;
	vector<int> v(n);
	ll sum=0;
	for(auto &x:v) {
		cin>>x;
		sum+=x;
	}
	
	ll res=(n+k)*(h/sum);
	h%=sum;
	if(h==0) {
		cout<<res-k<<endl;
		return ;
	}
	
	vector<pii> vec;
	forsum(i,0,n) vec.pb({v[i],i});
	sort(vec.begin(),vec.end(),greater<pii>());
	
	ll sum2=0,sum1=0;
	int idx=0;
	forsum(i,0,n){
		while(idx<n && vec[idx].second<=i) ++idx;
		sum2=max(sum2+v[i],sum1+vec[idx].first);
		sum1+=v[i];
		
		if((sum2>=h) || (sum1>=h)) {
			cout<<res+i+1<<endl;
			return ;
		}
		
		
	}
	
	cout<<0<<endl;
}
int main(){
	T(t){
		solve();
	}
}


