#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
	int n,mx=0;
	string s;
	cin>>n>>s;
	for(int i=0;i<n;i++){
		if(s[i]=='1')mx++;
	}
	int mxcnt=0,cnt=0;
	int l=0;
	for(int r=0;r<n;r++){
		if(s[r]=='1')cnt++;
		if(r-l+1>mx){
			if(s[l]=='1')cnt--;
			l++;
		}
		if(r-l+1==mx)mxcnt=max(mxcnt,cnt);
	}
	cout<<mx-mxcnt;
    return 0;
}
