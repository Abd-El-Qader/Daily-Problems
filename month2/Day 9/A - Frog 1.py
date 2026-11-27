# بسم الله الرحمن الرحيم

# Problem: A - Frog 1
# URL: https://atcoder.jp/contests/dp/tasks/dp_a

n = int(input())
h = [int(x) for x in input().split()]


# i : 0 <= i <= N-1
dpi1 = abs(h[n - 2] - h[n - 1])
dpi2 = 0
for i in range(n - 3, -1, -1):
    dpi = dpi1 + abs(h[i] - h[i + 1])
    dpi = min(dpi2 + abs(h[i] - h[i + 2]), dpi)
    dpi2 = dpi1
    dpi1 = dpi

print(dpi1)
