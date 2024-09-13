import sys
input = sys.stdin.readline

n, m = map(int, input().split())
# n : amount of basket
# put balls m times

basket = [k+1 for k in range(n)]

for _ in range(m):
    i, j = map(int, input().split())
    # temp = basket[i-1]
    # basket[i-1] = basket[j-1]
    # basket[j-1] = temp
    basket[i-1], basket[j-1] = basket[j-1], basket[i-1]
print(*basket)