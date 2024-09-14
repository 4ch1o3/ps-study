import sys
input = sys.stdin.readline

n, m = map(int, input().split()) # n
arr = [k+1 for k in range(n)]

for _ in range(m):
    i, j = map(int, input().split())
    part = arr[i-1:j]
    arr[i-1:j] = part[::-1]

print(*arr)