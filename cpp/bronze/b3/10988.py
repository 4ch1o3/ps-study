import sys
input = sys.stdin.readline

word = input().rstrip()

if word[::-1] == word:
    print(1)
else:
    print(0)