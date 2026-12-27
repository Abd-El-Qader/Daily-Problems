/*بسم الله الرحمن الرحيم*/

/*
 * Problem: B. Summation Game
 * URL: https://codeforces.com/contest/1920/problem/B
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
  int n, k, x;
  cin >> n >> k >> x;
  vector<int> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }
  sort(rall(v));
  ll sum1 = 0ll, sum = 0ll;

  int p = 0;
  for (; p < x; p++) {
    sum1 += v[p];
  }

  int t = p;
  for (; t < n; t++)
    sum += v[t];

  ll ans = sum - sum1;
  int i = 0;
  for (; i < k; i++) {
    sum1 -= v[i];
    if (p < n) {
      sum1 += v[p];
      sum -= v[p++];
    }
    ans = max(ans, sum - sum1);
  }
  cout << ans << endl;
}

signed main() {
  int t = 1;
  scanf(" %d", &t);

  while (t--) {
    solve();
  }
}
