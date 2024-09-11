import sys
input = sys.stdin.readline

n, m = map(int, input().split())
# n : amount of basket
# put balls m times

basket = [0] * n

for _ in range(m):
    i, j, k = map(int, input().split())
    while(i <= j):
        basket[i-1] = k
        i += 1

# for i in basket:
#     print(i, end=' ')

print(*basket)