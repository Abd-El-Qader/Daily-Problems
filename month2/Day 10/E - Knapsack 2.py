# بسم الله الرحمن الرحيم

# Problem: E - Knapsack 2
# URL: https://atcoder.jp/contests/dp/tasks/dp_e

from functools import cache
from sys import setrecursionlimit

N, W = [int(x) for x in input().split()]
item = [[int(x) for x in input().split()] for _ in range(N)]

V = 0
for i in item:
    V += i[1]
INF = 10**19


@cache
def f(i, v):
    if i == N:
        return 0

    if v + item[i][1] > V:
        return f(i + 1, v)

    return min(f(i + 1, v), f(i + 1, v + item[i][1]) + item[i][0])


# this is a key of problem
# min_weight_from_i_N_to_achiveV_v[i][v]= min weight to achive V-v , and this is instead (max value can be achived by W-w( f(i,w) ) )

# initial values
min_weight_from_i_N_to_achiveV_v = [[0] * (V + 1) for _ in range(N + 1)]

# if i == 0 and v > 1, there is no sol
for v in range(1, V + 1):
    min_weight_from_i_N_to_achiveV_v[0][v] = INF
# if i == N and 0 <= v < V, there is no sol
for v in range(V):
    min_weight_from_i_N_to_achiveV_v[N][v] = INF
# we don't to min catch not invalid sol

for i in range(N - 1, -1, -1):
    for v in range(V, -1, -1):
        if v + item[i][1] > V:
            min_weight_from_i_N_to_achiveV_v[i][v] = min_weight_from_i_N_to_achiveV_v[
                i + 1
            ][v]
            continue
        min_weight_from_i_N_to_achiveV_v[i][v] = min(
            min_weight_from_i_N_to_achiveV_v[i + 1][v + item[i][1]]
            + item[i][
                0
            ],  # note that if dp_i, depend only on dp_i1, the direction of v is not matter
            min_weight_from_i_N_to_achiveV_v[i + 1][v],
        )


ans = 0
for v in range(V):
    if min_weight_from_i_N_to_achiveV_v[0][v] <= W:
        print(V - v)
        break
