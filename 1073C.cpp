#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 505

const int mod=1e9+7;
int hori=0,verti=0;
int a,b;

bool check(string& s,int k){
    int i1=0,j1=0;
    forsum(i,0,s.size()){
        if(i>=k){
            if(s[i-k]=='R') i1--;
            else if(s[i-k]=='U') j1--;
            else if(s[i-k]=='D') j1++;
            else i1++;
        }

        if(s[i]=='R') i1++;
        else if(s[i]=='U') j1++;
        else if(s[i]=='D') j1--;
        else i1--;

        if(i>=k-1 && abs(hori-i1-a)+abs(verti-j1-b)<=k){
            return true;
        }

    }

    return false;
}

int main(){
	int n;cin >> n;
    string s;cin>>s;
    cin>>a>>b;
    if(n<abs(a)+abs(b) || abs(n-abs(a)-abs(b))&1) {
        cout<<-1;
        return 0;
    }

    forsum(i,0,n) {
        if(s[i]=='R') hori++;
        else if(s[i]=='U') verti++;
        else if(s[i]=='D') verti--;
        else hori--;
    }

    int l=0,r=n;

    while(l<r){
        int mid = (l+r)/2;
        if(check(s,mid)){
            r=mid;
        }else l=mid+1;
    }

    cout<<l;
}






