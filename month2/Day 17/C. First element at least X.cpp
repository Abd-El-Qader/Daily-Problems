/*بسم الله الرحمن الرحيم*/

/*
 * Problem: C. First element at least X
 * URL:
 * https://codeforces.com/edu/course/2/lesson/4/2/practice/contest/273278/problem/C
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

  T get_first_greater(int node, int x, int lx, int rx) {
    if (rx - lx == 1) {
      return node - (size - 1);
    }
    int mid = (rx + lx) / 2;
    if (heap[2 * node + 1] >= x) {
      return get_first_greater(2 * node + 1, x, lx, mid);
    }
    return get_first_greater(2 * node + 2, x, mid, rx);
  }
  T get_first_greater(int x) {
    if (heap[0] < x)
      return -1;
    int ind = get_first_greater(0, x, 0, size);
    return ind;
  }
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
void solve() {
  int n, m;
  cin >> n >> m;
  vector<ll> v(n);
  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }
  segmenttree<ll> seg(n, 0, [&](int x, int y) { return max(x, y); });
  seg.build(v);
  int c;
  while (m--) {
    cin >> c;
    switch (c) {
    case 2:
      int x;
      cin >> x;
      cout << seg.get_first_greater(x) << endl;
      break;
    default:
      int i, v;
      cin >> i >> v;
      seg.set(i, v);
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
