/*بسم الله الرحمن الرحيم*/

/*
 * Problem: C. Largest Subsequence
 * URL: https://codeforces.com/contest/1905/problem/C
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
  string s;
  cin >> s;
  string subs;
  vector<int> index;
  int mx = 0;
  for (int i = len(s) - 1; i >= 0; i--) {
    if (s[i] >= mx) {
      subs.push_back(s[i]);
      index.push_back(i);
      mx = s[i];
    }
  }
  reverse(all(index));
  int p = 0;
  for (int i = 0; i < n; i++) {
    if (i == index[p])
      s[i] = subs[p++];
  }
  if (is_sorted(all(s)))
    cout << len(subs) - count(all(subs), subs.back()) << endl;
  else
    cout << -1 << endl;
}

signed main() {
  int t = 1;
  scanf(" %d", &t);

  while (t--) {
    solve();
  }
}
