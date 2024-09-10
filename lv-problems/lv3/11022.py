import sys
input = sys.stdin.readline

test = int(input())

for t in range(test):
    a, b = input().split()
    print("Case #{}:".format(t+1), end=" ")
    print("{} + {} =".format(a, b), int(a) + int(b))

   
