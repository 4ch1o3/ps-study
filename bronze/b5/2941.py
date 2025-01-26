import sys
input = sys.stdin.readline

ext = ['c=', 'c-', 'dz=', 'd-', 'lj', 'nj', 's=', 'z=']
word = input().rstrip()

cnt = 0
for e in ext:
    if e in word:
        word = word.replace(e, '.')

print(len(word))