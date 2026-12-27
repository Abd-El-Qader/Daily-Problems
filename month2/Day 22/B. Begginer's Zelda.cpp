/*بسم الله الرحمن الرحيم*/

/*
 * Problem: B. Begginer's Zelda
 * URL: https://codeforces.com/contest/1905/problem/B
 */

/*
 * (for me)
 * please see sample test cases
 * please see sample test cases
 * please see sample test cases
 * */

#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
#define dbg(v) cerr << "line:" << __LINE__ << " " << #v << " = " << v << endl;
#define vdbg(v)                                                                \
  cerr << #v << '\n';                                                          \
  for (int i = 0; i < v.size(); i++) {                                         \
    cerr << v[i] << " \n"[i == v.size() - 1];                                  \
  }
#define Ceil(a, b) ((ll)a + (ll)(b - 1)) / b
#define len(v) v.size()
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define Y "YES\n"
#define N "NO\n"
typedef long long ll;
typedef __int128_t LL; // cin and cout can't deal with
typedef long double ld;
const int MOD = 1e9 + 7;

void solve() {
  int n;
  cin >> n;
  vector<int> tree[n + 1];
  int a, b;
  for (int i = 0; i + 1 < n; i++) {
    cin >> a >> b;
    tree[a].emplace_back(b);
    tree[b].emplace_back(a);
  }
  int cnt = 0;
  for (int i = 1; i <= n; i++) {
    cnt += tree[i].size() == 1;
  }
  cout << (cnt + 1) / 2 << endl;
}

signed main() {
  int t = 1;
  scanf(" %d", &t);

  while (t--) {
    solve();
  }
}
