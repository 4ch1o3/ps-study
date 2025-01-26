import sys
input = sys.stdin.readline

k = int(input())
# arr = [k-i for i in range(k)]

# try:
#     while k > 0:
#         k *= arr[]
# except:
#     print(1)

def fact(n):
    if n == 0:
        return 1
    else:
        return n * fact(n-1)

print(fact(k))