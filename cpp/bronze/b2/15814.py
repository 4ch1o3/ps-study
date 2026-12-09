import sys
input = sys.stdin.readline

s = input().rstrip()
t = int(input())
for _ in range(t):
    a, b = map(int, input().split())

    if a < b:
        s1 = s[:a]
        s2 = s[a+1:b]
        s3 = s[b+1:]
        s = s1 + s[b] + s2 + s[a] + s3

    elif a > b:
        s1 = s[:b]
        s2 = s[b+1:a]
        s3 = s[a+1:]
        s = s1 + s[a] + s2 + s[b] + s3    

print(s)