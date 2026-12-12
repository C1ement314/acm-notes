#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
	int n,k;
	cin>>n>>k;
	vector<int>a(n,0);
	vector<ll>pre(n,0);
	for(int i=0;i<n;i++){
		cin>>a[i];
		if(i!=0)pre[i]=pre[i-1]+a[i];
		else pre[i]=a[i];
	}
	vector<ll>x;
	int r,lg=n-1;
	for(int l=0;l<n;l++){
		
	}
    return 0;
}
