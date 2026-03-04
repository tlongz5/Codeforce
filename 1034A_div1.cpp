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
const int MAX = 15000005;
const int mod=1e9+7;

void solve(){
	int n;cin>>n;
    int g=0;
    vector<int> v(n);
    vector<int> cnt(MAX,0);
    vector<bool> is_prime(MAX,true);

    for(auto &x:v) {
        cin>>x;
        if(g==0) g=x;
        else g=__gcd(x,g);
    }
    int max_val=0;
    for(auto &x:v) {
        x/=g;
        ++cnt[x];
        max_val=max(max_val,x);
    }

    if(max_val==1){
        cout<<-1<<endl;
        return;
    }

    int max_rev=0;
    for(int i=2;i<=max_val;i++){
        if(is_prime[i]){
            int cur=0;
            for(int j=i;j<=max_val;j+=i){
                is_prime[j]=false;
                cur+=cnt[j];
            }
            max_rev=max(max_rev,cur);
        }
    }
    cout<<n-max_rev<<endl;

}
int main(){
	solve();

    // T(t){
    //     solve();
    // }
}


