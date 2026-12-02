# بسم الله الرحمن الرحيم

# Problem: F - LCS
# URL: https://atcoder.jp/contests/dp/tasks/dp_f


from re import L
from sys import setrecursionlimit
from functools import cache

setrecursionlimit(10**6)

s = input()
t = input()
n = len(s)
m = len(t)


def _max(*args):
    return sorted(args, key=len)[-1]


# @cache
# def lcs(i, j):
# if i == n or j == m:
#    return ""
# if s[i] == t[j]:
#    return _max(lcs(i + 1, j), lcs(i, j + 1), lcs(i + 1, j + 1) + s[i])
# return _max(lcs(i + 1, j), lcs(i, j + 1), lcs(i + 1, j + 1))


dp = [[0] * (m + 1) for _ in range(n + 1)]
for i in range(n - 1, -1, -1):
    for j in range(m - 1, -1, -1):
        dp[i][j] = max(
            dp[i][j + 1],
            dp[i + 1][j],
        )
        if s[i] == t[j]:
            dp[i][j] = dp[i + 1][j + 1] + 1
# TC = O(n*m*k) ~= 3000^3
i, j = 0, 0
while i < n and j < m:
    if s[i] == t[j]:  # if s[i] == t[j], move both i, j
        print(t[j], end="")
        i += 1
        j += 1
        continue
    if dp[i][j + 1] > dp[i + 1][j]:  # if lcs(i,j+1) > lcs(i+1,j) ,increase j
        j += 1
    elif dp[i][j + 1] <= dp[i + 1][j]:  # if lcs(i,j+1) <= lcs(i+1,j) ,increase i
        i += 1
