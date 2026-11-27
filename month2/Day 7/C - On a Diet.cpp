/*بسم الله الرحمن الرحيم*/

/*
 * Problem: C - On a Diet
 * URL: https://atcoder.jp/contests/abc472/tasks/abc472_c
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
#define Y "Yes\n"
#define N "No\n"
typedef long long ll;
typedef __int128_t LL; // cin and cout can't deal with
typedef long double ld;
const int MOD = 1e9 + 7;

void solve() {
  ll n, m, k;
  cin >> n >> m >> k;
  vector<ll> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }
  int i = 0, j = 0;
  ll sum = 0ll;
  vector<bool> vist(n);
  for (; i < n; i++) {
    if (i - j + 1 > m) {
      if (vist[j]) {
        sum -= v[j];
      }
      j++;
    }
    if (sum + v[i] <= k) {
      cout << Y;
      sum += v[i];
      vist[i] = 1;
    } else {
      cout << N;
    }
  }
}

signed main() {
  int t = 1;
  while (t--) {
    solve();
  }
}
