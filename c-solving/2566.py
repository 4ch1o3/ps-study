import sys
input = sys.stdin.readline

arr = [[0] * 9] * 9

for i in range(9):
    arr[i] = (int, input().split())

print(max(arr))