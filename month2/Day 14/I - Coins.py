# بسم الله الرحمن الرحيم

# Problem: I - Coins
# URL: https://atcoder.jp/contests/dp/tasks/dp_i


n = int(input())
p = [float(x) for x in input().split()]
dp = [0.0] * (n + 1)
dp[0] = 1.0
for i in range(n, -1, -1):
    for j in range(n - i, -1, -1):
        if i == n and j == 0:
            continue
        dp[j] = dp[j - 1] * p[i] + dp[j] * (1.0 - p[i])

ans = float()
for j in range(int((n + 1) / 2)):
    ans += dp[n - j]

print(ans)
