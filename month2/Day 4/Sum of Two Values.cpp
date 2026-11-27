/*بسم الله الرحمن الرحيم*/

/*
 * Editor: Abd_ElQader_
 * Problem: Sum of Two Values
 * URL: https://cses.fi/problemset/task/1640
 */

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
  int x;
  cin >> n >> x;
  vector<pair<int, int>> v(n);
  map<int, int> mp;
  for (int i = 0; i < n; i++) {
    cin >> v[i].first;
    v[i].second = i + 1;
  }
  sort(all(v));
  int j = n - 1;
  int i = 0;
  for (; i < n && i < j; i++) {
    if (v[i].first + v[j].first == x) {
      cout << v[i].second << " " << v[j].second;
      return;
    }
    if (v[i].first + v[j].first > x) {
      i--, j--;
    }
  }
  cout << "IMPOSSIBLE\n";
}

signed main() {
  int t = 1;

  while (t--) {
    solve();
  }
}
