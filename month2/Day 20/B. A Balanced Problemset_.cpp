/*بسم الله الرحمن الرحيم*/

/*
 * Problem: B. A Balanced Problemset?
 * URL: https://codeforces.com/contest/1925/problem/B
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
  int x, n;
  cin >> x >> n;
  vector<int> d;
  for (int i = 1; i * i <= x; i++) {
    if (x % i)
      continue;
    d.emplace_back(i);
    if (x / i == i)
      continue;
    d.emplace_back(x / i);
  }
  sort(all(d));
  int ans = 1;
  int di_1 = 1;
  for (int i = 0; i < len(d); i++) {
    if (x / d[i] >= n) {
      di_1 = d[i];
    }
  }
  ans = di_1;
  cout << ans << endl;
}

signed main() {
  int t = 1;
  scanf(" %d", &t);

  while (t--) {
    solve();
  }
}
