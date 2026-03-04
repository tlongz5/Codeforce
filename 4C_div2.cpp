#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 505
#define pii pair<int,int>
#define pb push_back

#define maxheap(type) priority_queue<type>
#define minheap(type) priority_queue<type, vector<type>, greater<type>>
#define T(t) int t ; cin >> t ; while( t -- )
#define all(a) (a).begin(), (a).end()
#define rall(a) (a).rbegin(), (a).rend()

const int mod=1e9+7;

int main(){
	unordered_map<string,int> ma;
	T(t){
		string s;cin>>s;
		ma[s]++;
		if(ma[s]==1) cout<<"OK"<<endl;
		else cout<<s+to_string(ma[s]-1)<<endl;
	}
}


