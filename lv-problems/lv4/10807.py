import sys
input = sys.stdin.readline

amount = int(input())

arr = input().split()
find = int(input())

cnt = 0
for i in range(len(arr)):
    if find == int(arr[i]):
        cnt += 1

print(cnt)