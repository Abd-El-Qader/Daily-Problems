# بسم الله الرحمن الرحيم

# Problem: M - Candies
# URL: https://atcoder.jp/contests/dp/tasks/dp_m


from functools import cache
from sys import setrecursionlimit

setrecursionlimit(10**6)

N, K = [int(x) for x in input().split()]
A = [int(x) for x in input().split()]
dp = [[0] * (K + 1) for _ in range(N + 1)]
MOD = 10**9 + 7

for i in range(N + 1):
    dp[i][0] = 1


# recursive solution
@cache
def number_of_ways(i, j):
    if j == 0:
        return 1
    if i == N:
        return 0
    dp = (number_of_ways(i, j - 1) + number_of_ways(i + 1, j)) % MOD
    if A[i] < j:
        dp = (dp - number_of_ways(i + 1, j - 1 - A[i])) % MOD
    return dp


# iterative solution
for i in range(N - 1, -1, -1):
    for j in range(1, K + 1):
        dp[i][j] = (dp[i][j - 1] + dp[i + 1][j]) % MOD
        if A[i] < j:
            dp[i][j] = (dp[i][j] - dp[i + 1][j - 1 - A[i]]) % MOD
print(dp[0][K])

# my steps
"""
There are N children, numbered 1,2,…,N.
They have decided to share K candies among themselves.

Here, for each i (1≤i≤N), Child i must receive between 0 and ai candies (inclusive). 

Also, no candies should be left over.

Find the number of ways for them to share candies,
modulo 109+7. Here,
two ways are said to be different when there exists a child who receives a different number of candies.

`dp(i,j) = the number of way to share j candies for [i:N] kids`

## recurrence relation:

dp(i,j) = 1, if j = 0
dp(i,j) = 0, if i = N

dp(i,j) = dp(i+1,j-x) , 0<=x<=min(ai,j)
dp(i+1,j)+dp(i+1,j-1)+dp(i+1,j-2) -
dp(i+1,j-1)+dp(i+1,j-2) = 
dp(i+1,j), where j = 2 and ai = 6

dp(i+1,j)+dp(i+1,j-1)+dp(i+1,j-2)-
dp(i+1,j-1)+dp(i+1,j-2)+dp(i+1,j-3) = 
dp(i+1,j)-dp(i+1,j-3), where ai = 2, j = 6

dp(i+1,j-x) , 0<=x<=min(ai,j) - 
dp(i+1,j-1-x) , 0<=x<=min(ai,j-1) = 

dp(i,j)-dp(i,j-1) = dp(i+1,j)-dp(i+1,j-1-ai), if ai <= j
dp(i,j)-dp(i,j-1) = dp(i+1,j), if j < ai

dp(i,j) = dp(i,j-1) + dp(i+1,j) - dp(i+1,j-1-ai), if ai < j
dp(i,j) = dp(i,j-1) + dp(i+1,j), if ai >= j

## answer: 
ans = dp(0,K)
"""
