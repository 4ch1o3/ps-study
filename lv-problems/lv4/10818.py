"""not wrong answer"""
import sys
input = sys.stdin.readline

n = input()
arr = list(map(int, input().split()))

max = arr[0]
min = arr[0]

for i in arr:
    if i >= max:
        max = i

    if i <= min:
        min = i

print(min, max)

# """wrong answer 2"""
# import sys
# input = sys.stdin.readline

# n = input()
# arr = list(map(int, input().split()))

# print(min(arr), max(arr))
# # print(type(min(arr)))

# """correct 1"""
# import sys
# input = sys.stdin.readline

# n = input()
# arr = list(map(int, input().split()))

# max = arr[0]
# min = arr[0]

# for i in range(len(arr)):
#     if arr[i] > max:
#         max = arr[i]
    
#     if arr[i] <= min:
#         min = arr[i]

# print(min, max)

# """correct 2"""
# import sys
# input = sys.stdin.readline

# n = input()
# arr = list(map(int, input().split()))

# max = arr[0]
# min = arr[0]

# for i in range(len(arr)):
#     if arr[i] >= max:
#         max = arr[i]

#     if arr[i] <= min:
#         min = arr[i]

# print(min, max)