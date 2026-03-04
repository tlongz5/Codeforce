#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 505

const int mod=1e9+7;


int main(){
	int n;cin>>n;
	vector<ll> dpD(n+1,0),dpO(n+1,0);
	
	dpD[0]=1;
	dpO[0]=0;
	
	forsum(i,1,n+1){
		dpD[i]=dpO[i-1];
		dpO[i]= (3*dpD[i-1]+ dpO[i-1]*2)%mod;
	}
	cout<<dpD[n];
}










