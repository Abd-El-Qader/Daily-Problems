/*بسم الله الرحمن الرحيم*/

/*
 * Editor: Abd_ElQader_
 * Problem: D - Sum of Differences
 * URL: https://atcoder.jp/contests/abc437/tasks/abc437_d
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
#define adbg(a, type)                                                          \
  cerr << #a << "\n";                                                          \
  for (int i = 0; i < sizeof(a) / sizeof(type); i++) {                         \
    cerr << a[i] << " \n"[i == sizeof(a) / sizeof(type) - 1];                  \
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
namespace math {
const int MOD = 998244353;

// Fast Power (a^x)
long long fpow(long long a, long long x) {
  long long ans = 1LL;
  while (x) {
    if (x & 1)
      ans *= a;
    a *= a;
    x >>= 1;
  }
  return ans;
}

// Fast Power with Modulo (a^x % mod)
long long fpowm(long long a, long long x, int mod = MOD) {
  long long ans = 1LL;
  a %= mod;
  while (x) {
    if (x & 1)
      ans = (ans * a) % mod;
    a = (a * a) % mod;
    x >>= 1;
  }
  return ans;
}

// Combinations nCr without overflow for small r
long long nCr(int n, int r) {
  if (r < 0 || r > n)
    return 0;
  if (r > n - r)
    r = n - r;
  long long ans = 1LL;
  for (int i = 1; i <= r; i++) {
    ans = ans * (n - r + i) / i;
  }
  return ans;
}

// Arithmetic Progression Sum over [l, r]
long long sum_permu(long long l, long long r) {
  return (r - l + 1) * (r + l) / 2;
}

class mint {
public:
  long long val = 0;
  mint(long long v = 0) {
    val = v % MOD;
    if (val < 0)
      val += MOD;
  }
  explicit operator int() const { return val; }
  mint operator+(const mint &v) const { return mint(val + v.val); }
  mint operator-(const mint &v) const { return mint(val - v.val); }
  mint operator*(const mint &v) const { return mint(val * v.val); }
  mint operator/(const mint &v) const {
    long long b = fpowm(v.val, MOD - 2, MOD);
    return mint(val * b);
  }
  mint &operator=(const mint &v) {
    val = v.val;
    return *this;
  }
  mint &operator+=(const mint &v) {
    val = (val + v.val) % MOD;
    return *this;
  }
  mint &operator-=(const mint &v) {
    val = (val - v.val + MOD) % MOD;
    return *this;
  }
  mint &operator*=(const mint &v) {
    val = (val * v.val) % MOD;
    if (val < 0)
      val += MOD;
    return *this;
  }
  mint &operator/=(const mint &v) {
    long long b = fpowm(v.val, MOD - 2, MOD);
    val = (val * b) % MOD;
    if (val < 0)
      val += MOD;
    return *this;
  }
  bool operator==(const mint &v) const { return val == v.val; }
};
} // namespace math
using namespace math;
void solve() {
  int n, m;
  cin >> n >> m;
  ll a[n];
  ll s[n];
  a[0] = 0;
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  sort(a, a + n);
  memset(s, 0, sizeof(s));
  for (int i = 0; i < n; i++) {
    if (i)
      s[i] += s[i - 1] + a[i];
    else
      s[i] = a[i];
  }
  adbg(a, ll);
  adbg(s, ll);
  int b[m];
  mint ans = 0ll;
  for (int i = 0; i < m; i++) {
    cin >> b[i];
    int l = lower_bound(a, a + n, b[i]) - a;
    if (l == n) {
      ans += b[i] * l - s[l - 1];
      continue;
    }
    if (l == 0) {
      ans += s[n - 1] - b[i] * n;
      continue;
    }
    ans += b[i] * l - s[l];
    ans += s[l + 1] - l * b[i];
  }
  cout << int(ans) << endl;
}

signed main() {
  int t = 1;

  while (t--) {
    solve();
  }
}
