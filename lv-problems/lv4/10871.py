import sys
input = sys.stdin.readline

n, x = map(int, input().split())
arr = input().split()

cnt = []
for i in arr:
    if int(i) < x:
        print(i, end=' ')
    else:
        continue