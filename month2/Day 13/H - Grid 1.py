# بسم الله الرحمن الرحيم

# Problem: H - Grid 1
# URL: https://atcoder.jp/contests/dp/tasks/dp_h


from sys import setrecursionlimit, stderr
from collections import defaultdict
from functools import cache

setrecursionlimit(10**6)
n, m = [int(x) for x in input().split()]
grid = [[l for l in input()] for _ in range(n)]
MOD = 10**9 + 7
dp = [[0] * (m + 1) for _ in range(n + 1)]

for i in range(n - 1, -1, -1):
    for j in range(m - 1, -1, -1):
        if (
            i == n - 1 and j == m - 1
        ):  # we can't not replace it by starting from n-2 and m-2
            dp[i][j] = 1
            continue
        dp[i][j] = (dp[i + 1][j] + dp[i][j + 1]) % MOD if grid[i][j] != "#" else 0

print(dp[0][0])
