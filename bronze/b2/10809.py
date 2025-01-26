import sys
input = sys.stdin.readline


alphabet = [chr(c) for c in range(int('61', 16), int('7B', 16))]

str = input().rstrip()
pos = [0] * 26
cnt = 0
for i in range(len(alphabet)):
    if alphabet[i] not in str:
        pos[i] = -1
    else:
        pos[i] = str.index(alphabet[i])

print(*pos)