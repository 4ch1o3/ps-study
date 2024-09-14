import sys
input = sys.stdin.readline

arr = []
for _ in range(10):
    i = int(input())
    if i % 42 in arr:
        continue
    else:
        arr.append(i % 42)

print(len(arr))

# => O(n^2)