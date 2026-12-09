import sys
input = sys.stdin.readline

n = int(input())
num = input()
arr = [0] * n

for i in range(n):
    arr[i] = int(num[i])

print(sum(arr))