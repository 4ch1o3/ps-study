import sys

test = int(input())

for t in range(test):
    a, b = sys.stdin.readline().rstrip().split()
    print("Case #", t, end="")
    print(int(a) + int(b))