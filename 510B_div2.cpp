#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define forsum(i,a,b) for(int i=a;i<b;i++)
#define forsub(i,a,b) for(int i=a;i>=b;i--)
#define MAX 55

const int mod=1e9+7;
int m,n;
bool ktra=false;
vector<vector<bool>> check(MAX,vector<bool>(MAX,false));
vector<vector<char>> v(MAX,vector<char>(MAX,0));
vector<vector<pair<int,int>>> parent(MAX,vector<pair<int,int>>(MAX,{-1,-1}));

bool isValid(int i,int j){
	return i<m&&j<n&&i>=0&&j>=0;
}

void dfs(int i,int j){
	if(ktra==true) return;
	check[i][j]=true;
	if(isValid(i+1,j) && v[i+1][j]==v[i][j]){
		if(check[i+1][j]) {
			if(parent[i][j]!=make_pair(i+1,j)){
				ktra=true;
				return;
			}
		}
		else{
			parent[i+1][j]={i,j};
			dfs(i+1,j);
		}
	}
	
	if(isValid(i-1,j) && v[i-1][j]==v[i][j]){
		if(check[i-1][j] ) {
			if( parent[i][j]!=make_pair(i-1,j)){
				ktra=true;	return ;
			}
			
		}
		else{
			parent[i-1][j]={i,j};
			dfs(i-1,j);
		}
	}
	
	if(isValid(i,j+1) && v[i][j+1]==v[i][j]){
		if(check[i][j+1] ) {
			if(parent[i][j]!=make_pair(i,j+1)) {
				ktra=true; return ;
			}
			
		}
		else{
			parent[i][j+1]={i,j};
			dfs(i,j+1);
		}
	}
	
	if(isValid(i,j-1) && v[i][j-1]==v[i][j]){
		if(check[i][j-1]) {
			if(parent[i][j]!=make_pair(i,j-1)) {
				ktra=true; return ;
			}
			
		}
		else{
			parent[i][j-1]={i,j};
			dfs(i,j-1);
		}
	}
}

int main(){
	cin>>m>>n;
	
	forsum(i,0,m) forsum(j,0,n) cin>>v[i][j];
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			if(!check[i][j]) dfs(i,j);
			if(ktra==true) {
				cout<<"Yes";
				return 0;
			}
		}
	}
	
	cout<<"No";
}


