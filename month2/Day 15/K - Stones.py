# بسم الله الرحمن الرحيم

# Problem: K - Stones
# URL: https://atcoder.jp/contests/dp/tasks/dp_k


from functools import cache


N, K = [int(x) for x in input().split()]
A = [int(x) for x in input().split()]
dp = [False] * (K + 1)


# recursive solution
@cache
def the_ablity_to_make_t_win_with_k(k, t):
    if k == 0:
        return False

    state = False
    for ai in A:
        if ai > k:
            continue
        state = state or (not the_ablity_to_make_t_win_with_k(k - ai, t ^ 1))

    return state


# iterative solution
for k in range(1, K + 1):
    for ai in A:
        if ai > k:
            continue
        dp[k] = dp[k] or (not dp[k - ai])

if dp[K]:
    print("First")

else:
    print("Second")
