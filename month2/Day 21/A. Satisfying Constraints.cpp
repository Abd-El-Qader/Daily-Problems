/*بسم الله الرحمن الرحيم*/

/*
 * Problem: A. Satisfying Constraints
 * URL: https://codeforces.com/contest/1920/problem/A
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
  ll l = 0, r = ll(10e9) + 10;
  int a, x;
  set<int> st;
  while (n--) {
    cin >> a >> x;
    switch (a) {
    case 1:
      if (l < x)
        l = x;
      break;
    case 2:
      if (r > x)
        r = x;
      break;
    default:
      st.emplace(x);
    }
  }
  int cnt = 0;
  for (auto e : st) {
    if (e >= l && e <= r)
      cnt++;
  }
  if (l > r)
    return void(cout << "0\n");
  cout << r - l + 1 - cnt << endl;
}

signed main() {
  int t = 1;
  scanf(" %d", &t);

  while (t--) {
    solve();
  }
}
