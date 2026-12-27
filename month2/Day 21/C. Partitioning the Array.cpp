/*بسم الله الرحمن الرحيم*/

/*
 * Problem: C. Partitioning the Array
 * URL: https://codeforces.com/contest/1920/problem/C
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
  vector<int> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }

  int ans = 0ll;
  vector<int> divisors{};
  for (int i = 1; i * i <= n; i++) {
    if (n % i)
      continue;
    divisors.emplace_back(i);
    if (n / i == i)
      continue;
    divisors.emplace_back(n / i);
  }

  for (auto div : divisors) {
    int g = 0;
    for (int cnt = 0; cnt + div < n; cnt++) {
      g = gcd(g, abs(v[cnt] - v[cnt + div]));
    }

    if (!g || g >= 2)
      ans++;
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
