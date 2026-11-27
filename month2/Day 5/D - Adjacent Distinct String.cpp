/*بسم الله الرحمن الرحيم*/

/*
 * Editor: Abd_ElQader_
 * Problem: D - Adjacent Distinct String
 * URL: https://atcoder.jp/contests/abc459/tasks/abc459_d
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
#define Y "Yes\n"
#define N "No\n"
typedef long long ll;
typedef __int128_t LL; // cin and cout can't deal with
typedef long double ld;
const int MOD = 1e9 + 7;

void solve() {
  int n;
  string s;
  cin >> s;
  n = len(s);
  vector<int> freq(26);
  int mx = 0;
  for (int i = 0; i < n; i++) {
    freq[s[i] - 'a']++;
    mx = max(mx, freq[s[i] - 'a']);
  }
  if (mx > (n + 1) / 2) {
    return void(cout << N);
  }
  cout << Y;
  int ind = 0;
  char lst = '?';
  for (int i = 0; i < n; i++) {
    char cur;
    mx = -1;
    for (int j = 0; j < 26; j++) {
      if (j + 'a' != lst && freq[j] > mx) {
        cur = j + 'a';
        mx = freq[j];
      }
    }
    cout << cur;
    lst = cur;
    freq[cur - 'a']--;
  }
  cout << endl;
}

signed main() {
  int t = 1;
  scanf(" %d", &t);

  while (t--) {
    solve();
  }
}
