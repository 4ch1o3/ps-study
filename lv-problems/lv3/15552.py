import sys

test = int(input())

for t in range(test) :
    a, b = sys.stdin.readline().split()

    print(int(a) + int(b))