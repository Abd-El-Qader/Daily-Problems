# بسم الله الرحمن الرحيم

# Problem: E - Knapsack 2
# URL: https://atcoder.jp/contests/dp/tasks/dp_e
N, W = [int(x) for x in input().split()]
item = [[int(x) for x in input().split()] for _ in range(N)]

V = 0
for i in item:
    V += i[1]
INF = 10**19

# initial values
dp_i = [INF] * (V + 1)
dp_i[V] = 0

for i in range(N - 1, -1, -1):
    for v in range(V - item[i][1] + 1):
        dp_i[v] = min(dp_i[v + item[i][1]] + item[i][0], dp_i[v])

ans = 0
for v in range(V, -1, -1):
    if dp_i[v] <= W:
        ans = max(ans, V - v)
print(ans)
