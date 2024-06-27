x = int(input())
n = int(input())

sum = 0

for i in range(n):
    cost, count = map(int, input().split())
    sum += cost * count

if x == sum :
    print("Yes")
else :
    print("No")

