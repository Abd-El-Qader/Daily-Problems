/*بسم الله الرحمن الرحيم*/

/*
 * Problem: C. Did We Get Everything Covered?
 * URL: https://codeforces.com/contest/1925/problem/C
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
  int n, k, m;
  cin >> n >> k >> m;
  string s;
  cin >> s;
  set<char> st;
  int cnt = 0;

  string wrong;
  for (int i = 0; i < m; i++) {
    st.emplace(s[i]);
    if (len(st) == k) {
      st.clear();
      cnt++;
      wrong.push_back(s[i]);
    }
  }
  if (cnt >= n) {
    return void(cout << Y);
  }
  cout << N;

  int p = 0;
  bool f = 0;
  char c = 'a';
  while (st.count(c))
    c++;

  while (cnt++ < n) {
    wrong.push_back(c);
  }

  cout << wrong << "\n";
}

signed main() {
  int t = 1;
  scanf(" %d", &t);

  while (t--) {
    solve();
  }
}
