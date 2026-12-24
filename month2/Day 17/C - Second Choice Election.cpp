/*بسم الله الرحمن الرحيم*/

/*
 * Problem: C - Second Choice Election
 * URL: https://atcoder.jp/contests/abc483/tasks/abc483_c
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

// mainly we use heaparray
template <typename T, typename Oper = function<T(const T &, const T &)>>
struct segmenttree {
  int size = 0;
  vector<T> heap;
  T init;
  Oper func;
  segmenttree(int n, T init, Oper opr) : init(init), func(opr) {
    size = 1;
    while (size < n) {
      size <<= 1;
    }
    heap.assign(2 * size, init);
  }

  void build(const vector<T> &a) {
    for (int i = 0; i < (int)a.size(); i++)
      heap[size - 1 + i] = a[i];
    for (int i = size - 2; i >= 0; i--)
      heap[i] = func(heap[2 * i + 1], heap[2 * i + 2]);
  }

  void set(int i, T val, int node, int lx, int rx) {
    if (rx - lx == 1) {
      heap[node] = val;
      return;
    }
    int mid = (rx + lx) / 2;
    if (mid <= i) { // i between [lx,mid) and [mid,rx)
      set(i, val, 2 * node + 2, mid, rx);
    } else {
      set(i, val, 2 * node + 1, lx, mid);
    }
    heap[node] = func(heap[2 * node + 1], heap[2 * node + 2]);
  }
  void set(int i, T val) { set(i, val, 0, 0, size); }

  T getsegment(int node, int lx, int rx, int l, int r) const {
    if (rx <= l || lx >= r) {
      return init;
    }
    if (rx <= r && lx >= l) {
      return heap[node];
    }
    int mid = (rx + lx) / 2;
    return func(getsegment(2 * node + 1, lx, mid, l, r),
                getsegment(2 * node + 2, mid, rx, l, r));
  }
  T getsegment(int l, int r) const { return getsegment(0, 0, size, l, r); }
};

typedef pair<ll, int> P;
void solve() {
  int n, m;
  cin >> n >> m;
  vector<ll> v(n);
  vector<map<int, int>> grid(n);
  for (int i = 0; i < m; i++) {
    int a, b;
    cin >> a >> b;
    a--, b--;
    grid[a][b]++;
    v[a]++;
  }
  segmenttree<P> seg(n, {-1, 0}, [&](P x, P y) { return max(x, y); });
  vector<P> init(n);
  for (int i = 0; i < n; i++) {
    init[i] = {v[i], -i};
  }
  seg.build(init);

  for (int i = 0; i < n; i++) {
    seg.set(i, {-1, -i});
    for (auto mp : grid[i]) {
      seg.set(mp.first, {v[mp.first] + mp.second, -mp.first});
    }
    cout << -seg.heap[0].second + 1 << "\n";

    seg.set(i, {v[i], -i});
    for (auto mp : grid[i]) {
      seg.set(mp.first, {v[mp.first], -mp.first});
    }
  }
}

signed main() {
  int t = 1;
  // scanf(" %d", &t);

  while (t--) {
    solve();
  }
}
