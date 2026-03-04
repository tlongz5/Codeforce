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

int a,b,n;
vector<ll> fact(1e6+1,1);
vector<ll> invFact(1e6+1,1);

//x^y
ll power(ll x, int y){
	if(y==0) return 1;
	if(y==1) return x%mod;
	ll binpow = power(x,y/2);
	binpow= binpow*binpow%mod;
	
	if(y&1){
		return x*binpow%mod;
	}
	return binpow;
}

bool check(int val) {
    while(val>0){
        int digit=val % 10;
        if (digit!=a && digit!=b) return false;
        val /= 10;
    }
    return true;
}

ll nCk(int n,int k){
	return fact[n] * invFact[k]%mod* invFact[n-k] % mod;
}

int main(){
	cin>>a>>b>>n;
	ll res=0;
	
	for(int i=1;i<=n;i++){
		fact[i]= fact[i-1] * i%mod;
	}
	
	invFact[n] = power(fact[n],mod-2);
	
	forsub(i,n,1){
		invFact[i-1]=invFact[i]*i%mod;
	}
	
	forsum(i,0,n+1){
		if(check(a*i+b*(n-i))) res=(res+nCk(n,i))%mod;
	}
	
	cout<<res;
}


