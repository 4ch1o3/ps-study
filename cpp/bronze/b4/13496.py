import sys
input = sys.stdin.readline

k = int(input())
ducat = [0] * k

for i in range(k): # k data set
    n, speed, days = map(int, input().split())
    for ship in range(n):
        distance, load = map(int, input().split())

        if distance / speed <= days:
            ducat[i] += load
        else:
            continue


for i in range(k):
    print('Data Set {}:'.format(i+1))
    print(ducat[i])
    print()