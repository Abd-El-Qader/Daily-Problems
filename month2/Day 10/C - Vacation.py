# بسم الله الرحمن الرحيم

# Problem: C - Vacation
# URL: https://atcoder.jp/contests/dp/tasks/dp_c

n = int(input())
day = [[int(x) for x in input().split()] for _ in range(n)]
dp_i1 = [0] * 3
for i in range(n - 1, -1, -1):
    dp_i = [0] * 3
    for prev in range(3):
        for j in range(3):
            if j == prev:
                continue
            dp_i[prev] = max(
                dp_i[prev],
                dp_i1[j] + day[i][j],
            )
    dp_i1 = dp_i
print(max(dp_i1))
