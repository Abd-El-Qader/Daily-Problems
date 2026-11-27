# بسم الله الرحمن الرحيم

# Problem: E - Knapsack 2
# URL: https://atcoder.jp/contests/dp/tasks/dp_e

N, W = [int(x) for x in input().split()]
item = [[int(x) for x in input().split()] for _ in range(N)]
dp_i = [0] * (W + 1)
# i: [0,N]
# w: [0,W]

# if w + item[i][0] > W:
#    dp_i[w] = dp_i1[w]
#    continue
#
# instead, assign dp_i = dp_i1
# and start from W-item[i][0] to 0
# if w+item[i][0] <= W
#   dp_i[w] = max(dp_i1[w],dp_i1[w+item[i][0]])
# dp_i1 -> dp_iold
# dp_i -> dp_inew
# dp_inew[w] = max(dp_iold[w],dp_iold[w+item[i][0]]+item[i][1])
# dp_iold[w]  and dp_iold[w+item[i][0]] should not be updated until dp_inew[w] updated
# so if we want to depend only in dp
# we should calc dp[w] before w+wt
# so we reverse the direction of
for i in range(N):
    for w in range(W - item[i][0] + 1):
        dp_i[w] = max(
            dp_i[w],
            dp_i[w + item[i][0]] + item[i][1],
        )
print(dp_i[0])
