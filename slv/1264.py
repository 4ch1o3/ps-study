import sys
input = sys.stdin.readline

while True:
    string = input().lower().rstrip()
    if string == '#':
        break

    cnt = 0
    cnt += string.count('a')
    cnt += string.count('e')
    cnt += string.count('i')
    cnt += string.count('o')
    cnt += string.count('u')

    print(cnt)