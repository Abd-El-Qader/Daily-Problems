# بسم الله الرحمن الرحيم

# Problem: A - Frog 1
# URL: https://atcoder.jp/contests/dp/tasks/dp_a

n, k = (int(x) for x in input().split())
h = [int(x) for x in input().split()]

cost_from_i_to_n = [10**9] * n
cost_from_i_to_n[n - 1] = 0


# i: 0 <= i < n
# i increased
#   so small depend on big
#   so big before small should be calculated

for i in range(n - 2, -1, -1):
    for j in range(1, k + 1):
        if i + j > n - 1:
            break
        cost_from_i_to_n[i] = min(
            cost_from_i_to_n[i],
            cost_from_i_to_n[i + j]
            + abs(
                h[i] - h[i + j]
            ),  # in i + j ,j is variable so we can't use space trick here
        )
print(cost_from_i_to_n[0])
