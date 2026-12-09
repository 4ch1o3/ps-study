import sys
input = sys.stdin.readline

t = int(input())
for _ in range(t):
    r, string = input().rstrip().split()
    for i in range(len(string)):
        print(string[i] * int(r), end='')
    print()