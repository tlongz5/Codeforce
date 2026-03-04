#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define pb push_back
#define pii pair<int,int>
#define maxheap(type) priority_queue<type>
#define minheap(type) priority_queue<type, vector<type>, greater<type>>
#define T(t) int t ; cin >> t ; while( t -- )
#define all(a) (a).begin(), (a).end()
#define rall(a) (a).rbegin(), (a).rend()
const int MAX = 1e6+5;
const int mod=1e9+7;

void solve(){
	int n;cin>>n;
    vector<int> v(n);
    vector<ll> cnt(MAX,0);
    vector<int> ans(MAX,0);
    vector<int> freq(MAX,0);
    vector<int> pow2(MAX,0);
    for(auto &x:v) {
        cin>>x;
        ++freq[x];
    }

    forsum(i,2,MAX){
        for(int j=i;j<MAX;j+=i){
            cnt[i]+=freq[j];
        }
    }

    pow2[0]=1;
    forsum(i,1,MAX) {
        pow2[i]=(pow2[i-1]*2)%mod;
    }

    ll res=0;

    forsub(i,MAX,2){
        if(cnt[i]==0) ans[i]=0;
        else ans[i]= (1ll*pow2[cnt[i]-1]*cnt[i])%mod;
        for(int j=i+i;j<MAX;j+=i){
            ans[i] -=ans[j];
            if(ans[i]<0) ans[i]+=mod;
        }
        res=(res+1ll*ans[i]*i)%mod;
    }
    cout<<res;
}
int main(){
	solve();
}


