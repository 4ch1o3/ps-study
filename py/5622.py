import sys
input = sys.stdin.readline

alpha = ['ABC', 'DEF', 'GHI', 'JKL', 'MNO','PQRS', 'TUV', 'WXYZ']
str = input().rstrip()
time = 0

for i in range(len(str)):
    for al in alpha:
        if str[i] in al:
            time += alpha.index(al) + 3

print(time)