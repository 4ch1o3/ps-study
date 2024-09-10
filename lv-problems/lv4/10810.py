import sys
input = sys.stdin.readline

n, m = map(int, input().split())
# n : amount of basket
# put balls m times

basket = [0] * 5

for put in range(m):
    i, j, k = map(int, input().split())
    while(i < j):
        basket[i] = k
        i += 1

for l in basket:
    print(basket[l], end='')
    