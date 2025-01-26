import sys
input = sys.stdin.readline

x, y = map(int, input().split())

# station - bus -> bldg
if y < x:
    print(x + y)

# station <- bus - bldg
if x < y:
    print(y - x)