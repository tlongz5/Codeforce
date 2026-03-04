#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 505

const int mod=1e9+7;

int main(){
	int a,b;cin>>a>>b;
	
	int cnt=0;
	while(b!=a){
		if(a>=b) {
			cout<<a-b+cnt;
			return 0;
		}
		if(b&1) b++;
		else b>>=1;
		++cnt;
	}
	
	cout<<cnt;
}


