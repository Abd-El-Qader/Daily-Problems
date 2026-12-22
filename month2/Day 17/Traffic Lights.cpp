/*بسم الله الرحمن الرحيم*/

/*
 * Problem: Traffic Lights
 * URL: https://cses.fi/problemset/task/1163/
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
  int n, x;
  cin >> x >> n;
  vector<int> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }
  set<int> lights{0, x};
  multiset<int> intervals{x};
  for (int i = 0; i < n; i++) {
    auto it = lights.lower_bound(v[i]);
    int a = *it;
    int b = *prev(it);
    intervals.erase(intervals.find(a - b));
    intervals.emplace(a - v[i]);
    intervals.emplace(v[i] - b);
    lights.emplace(v[i]);
    cout << *intervals.rbegin() << " ";
  }
}

signed main() {
  int t = 1;
  // scanf(" %d", &t);

  while (t--) {
    solve();
  }
}
