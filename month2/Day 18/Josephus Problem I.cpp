/*بسم الله الرحمن الرحيم*/

/*
 * Problem: Josephus Problem I
 * URL: https://cses.fi/problemset/task/2162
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
  set<int> st;
  for (int i = 1; i <= n; i++) {
    st.emplace(i);
  }
  auto it = st.begin();
  while (!st.empty()) {
    it++;
    if (it == st.end())
      it = st.begin();
    cout << *it << " ";
    auto it2 = it;
    it2++;
    st.extract(it);
    if (it2 != st.end())
      it = it2;
    else
      it = st.begin();
  }
}

signed main() {
  int t = 1;
  //  scanf(" %d", &t);

  while (t--) {
    solve();
  }
}
