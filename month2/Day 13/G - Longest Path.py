# بسم الله الرحمن الرحيم

# Problem: G - Longest Path
# URL: https://atcoder.jp/contests/dp/tasks/dp_g


from sys import setrecursionlimit
from collections import defaultdict
from functools import cache

setrecursionlimit(10**6)

# get input:
n, m = [int(x) for x in input().split()]
graph = defaultdict(list)
is_root = [1] * (n + 1)
is_root[0] = 0
for _ in range(m):
    a, b = [int(x) for x in input().split()]
    is_root[b] = 0
    graph[a].append(b)


# recurrence relation
@cache
def lp(pn):
    if not graph[pn]:
        return 0
    mx = 0
    for ch in graph[pn]:
        mx = max(mx, lp(ch))
    return mx + 1


ans = 0
for i in range(1, n + 1):
    ans = max(ans, lp(i)) if is_root[i] else ans
print(ans)
