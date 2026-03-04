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

int main(){
	string s;cin>>s;
	int len=0,n=s.size();
	vector<int> pref(n,0);
	forsum(i,1,n){
		while(len>0 && s[i]!=s[len]) len=pref[len-1];
		if(s[i]==s[len]) ++len;
		pref[i] = len;
	}
	
	int res=0;
	
	forsum(i,1,n-1){
		res=max(res,pref[i]);
	}
	
	int curr=pref[n-1];
	
	while(curr>res){
		curr=pref[curr-1];
	}
	if(curr==0) cout<<"Just a legend";
	else cout<<s.substr(0,curr);
}


