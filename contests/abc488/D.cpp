#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
	int n,p;
	cin>>n;
	vector<int>room(n+1,1);
	for(int i=1;i<=n;i++){
		cin>>p;
		room[p]+=room[i];
		room[i]=0;
	}
	for(int i=1;i<=n;i++){
		cout<<room[i]<<" ";
	}
    return 0;
}
//5
//5
//5
//5
//5
//9
//5
//9
//5
//5
