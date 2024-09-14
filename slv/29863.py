import sys
input = sys.stdin.readline

sleep = int(input())
wake = int(input())

if wake - sleep <= 0:
    print(wake - sleep + 24)
else:
    print(wake - sleep)