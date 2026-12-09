#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int n, q;
	cin >> n;
	vector<ll> a(n + 1, 0);
	for (int i = 1; i <= n; i++) cin >> a[i];
	
	// 【第 1 块：双指针预处理 d[i]】
	const int INF = 1e9;
	vector<int> d(n + 1, INF);
	int ptr = 1;
	for (int i = 1; i <= n; i++) {
		while (ptr <= n && a[ptr] < a[i] * 2) ptr++;
		if (ptr <= n) d[i] = ptr - i;
	}
	
	// 【第 2 块：你已经写对的 ST 表，用来 O(1) 查区间最大值】
	int LOG = __lg(n);
	vector<vector<int>> st(LOG + 1, vector<int>(n + 1));
	for (int i = 1; i <= n; i++) st[0][i] = d[i];
	for (int j = 1; j <= LOG; j++) {
		for (int i = 1; i + (1 << j) - 1 <= n; i++) {
			st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
		}
	}
	auto query_max = [&](int ql, int qr) {
		int k = __lg(qr - ql + 1);
		return max(st[k][ql], st[k][qr - (1 << k) + 1]);
	};
	
	// 【第 3 块：每次询问用二分答案找最大可行的 k】
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		int low = 0, high = (r - l + 1) / 2, ans = 0;
		while (low <= high) {
			int mid = (low + high) / 2;
			// mid == 0 时做 0 个镜饼一定合法；否则查前 mid 小年糕的最大跨度
			if (mid == 0 || query_max(l, l + mid - 1) <= r - l - mid + 1) {
				ans = mid;       // mid 个可以做到，记下来，尝试更大的
				low = mid + 1;
			} else {
				high = mid - 1;  // mid 个做不到，往小了缩
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
