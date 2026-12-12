#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	string s,t;
	cin>>s;
	map<char,int>cnt;
	for(size_t i=0;i<s.length();i++){
		cnt[s[i]]++;
	}
	for(auto &i:cnt){
		cout<<i.first;
	}
	return 0;
}
