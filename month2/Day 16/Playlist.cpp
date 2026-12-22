/*بسم الله الرحمن الرحيم*/

/*
 * Problem: Playlist
 * URL: https://cses.fi/problemset/task/1141
 */

/*
 * (for me)
 * please see sample test cases
 * please see sample test cases
 * please see sample test cases
 * */

#include <bits/stdc++.h>
#include <cstdio>
#include <unordered_map>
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
  vector<int> v(n + 1);
  for (int i = 1; i <= n; i++) {
    cin >> v[i];
  }

  map<int, int> hash_mp;
  int l = 1, r = 2, ans = 1;
  hash_mp[v[l]] = l;
  while (true) {
    while (r <= n &&
           hash_mp[v[r]] < l) // hash_mp[v[r]] newst index of element v[r]
      ans = max(ans, r - l + 1), hash_mp[v[r]] = r, r++;
    if (r <= n) {
      l = hash_mp[v[r]] + 1;
      continue;
    }
    break;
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
