/*بسم الله الرحمن الرحيم*/

/*
 * Problem: D - ABC|ABC|ABC
 * URL: https://atcoder.jp/contests/abc485/tasks/abc485_d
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
  for (auto [e, c] : v) {                                                      \
    cerr << e << " " << c << "\n";                                             \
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
  map<char, int> st1, st2, st3;
  auto check = [&](map<char, int> st) { return st['A'] && st['B'] && st['C']; };
  int p1 = 0, pm = 0, p2 = 0;
  while (p1 < n && !check(st1))
    st1[s[p1++]]++;
  if (!check(st1))
    return void(cout << "0\n");
  p2 = p1; // p1 point to first char in st2
  pm = p1;
  while (p2 < n && !check(st2))
    st2[s[p2++]]++;

  if (!check(st2))
    return void(cout << "0\n");
  pm = p2; // p2 point to first char in st3
  //
  while (pm < n)
    st3[s[pm++]]++;

  if (!check(st3))
    return void(cout << "0\n");

  ll ans = 0ll;
  pm = p1; // point to first char in st2
  // p2 point to first char in st3
  while (p2 < n && check(st2) && check(st3)) {
    while (st2[s[pm]] > 1) {
      st2[s[pm++]]--;
    }
    ans += pm - p1 + 1;
    st2[s[p2]]++;
    st3[s[p2++]]--;
  }
  cout << ans << endl;
}

signed main() {
  int t = 1;
  // scanf(" %d", &t);

  while (t--) {
    solve();
  }
}
