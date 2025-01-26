import sys
input = sys.stdin.readline

n = int(input())

# upper triangle
for i in range(1, n + 1): # 1, 2, 3, 4, 5
    if i < n:
        print(" " * (n - i), end="")
        print("*" * (2 * i - 1))

    elif i == n:
        print("*" * (2 * n - 1))
        
# lower triangle
for i in range(n + 1, 2 * n): # 6, 7, 8, 9, 10
    print(" " * (i - n), end="")
    print("*" * (2 * (2 * n - i) - 1))