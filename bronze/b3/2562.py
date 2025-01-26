import sys
input = sys.stdin.readline

arr = []
max_idx = 0

for i in range(9):
    n = int(input().rstrip())
    arr.append(n)

max = max(arr)
print(max)
print(arr.index(max) + 1)