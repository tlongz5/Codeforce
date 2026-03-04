#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 505

const int mod=1e9+7;
ll c,d;
int n;

bool check(string& s,ll k,ll a,ll b){
    ll cnt=k/n;
    forsum(i,0,s.size()){
        if(s[i]=='R') a+=cnt;
        else if(s[i]=='U') b+=cnt;
        else if(s[i]=='D') b-=cnt;
        else a-=cnt;
    }

    forsum(i,0,k%n){
        if(s[i]=='R') a++;
        else if(s[i]=='U') b++;
        else if(s[i]=='D') b--;
        else a--;
    }

    ll tmp = abs(a-c)+abs(b-d);

    return tmp<=k;
}

int main(){
    ll a,b;
    cin>>a>>b>>c>>d;
	cin >> n;
    string s;cin>>s;

    ll l=0,r=1e18;

    if (!check(s, r, a, b)) {
        cout << -1;
        return 0;
    }

    ll res=-1;

    while(l<=r){
        ll mid = (l+r)/2;
        if(check(s,mid,a,b)){
            r=mid-1;
            res=mid;
        }else l=mid+1;
    }

    cout<<res;
}






