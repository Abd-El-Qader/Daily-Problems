/*بسم الله الرحمن الرحيم*/

/*
 * Editor: Abd_ElQader_
 * Problem: C - Cookies and Greedy Takahashi
 * URL: https://atcoder.jp/contests/abc471/tasks/abc471_c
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
  cin >> n;
  deque<ll> pos, neg;
  int a;
  for (int i = 0; i < n; i++) {
    cin >> a;
    if (a > 0)
      pos.emplace_back(a);
    else
      neg.emplace_back(a);
  }
  sort(all(pos));
  sort(rall(neg));
  ll cur = 0;
  ll dist1, dist2;
  ll ans = 0ll;
  vdbg(pos);
  vdbg(neg);
  while (!pos.empty() && !neg.empty()) {
    dist1 = pos.front() - cur;
    dist2 = cur - neg.front();
    if (dist1 < dist2) {
      ans += dist1;
      cur = pos.front();
      pos.pop_front();
    } else {
      ans += dist2;
      cur = neg.front();
      neg.pop_front();
    }
  }
  while (!pos.empty()) {
    dist1 = pos.front() - cur;
    ans += dist1;
    cur = pos.front();
    pos.pop_front();
  }
  while (!neg.empty()) {
    dist2 = cur - neg.front();
    ans += dist2;
    cur = neg.front();
    neg.pop_front();
  }
  cout << ans << endl;
}

signed main() {
  int t = 1;

  while (t--) {
    solve();
  }
}
