import sys
input = sys.stdin.readline

n = int(input())
strings = list('' for _ in range(n))

for i in range(n):
    strings[i] = str(i + 1) + ". " + input().rstrip()

    n += 1

for i in range(len(strings)):
    print(strings[i])