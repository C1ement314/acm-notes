#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
	string S,T,U;
	cin>>S>>T>>U;
	bool first_ok = (U[0] == S[0] || U[0] == S[1]);
	bool second_ok = (U[1] == T[0] || U[1] == T[1]);
	if (first_ok && second_ok) {
		cout << "Yes\n";
	} else {
		cout << "No\n";
	}
    return 0;
}
