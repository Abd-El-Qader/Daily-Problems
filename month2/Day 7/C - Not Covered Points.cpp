/*بسم الله الرحمن الرحيم*/

/*
 * Problem: C - Not Covered Points
 * URL: https://atcoder.jp/contests/abc462/tasks/abc462_c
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

struct pos {
  int x, y;
};

void solve() {
  int n;
  cin >> n;
  vector<int> pos(n);
  int x, y;
  for (int i = 0; i < n; i++) {
    cin >> x >> y;
    pos[x - 1] = y;
  }
  int mn = INT_MAX;
  int ans = 0;
  for (int i = 0; i < n; i++) {
    if (pos[i] < mn) {
      ans++;
      mn = pos[i];
    }
  }
  cout << ans << endl;
}

signed main() {
  int t = 1;

  while (t--) {
    solve();
  }
}
