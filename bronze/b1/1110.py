import sys
input = sys.stdin.readline

n = input()

if n[1] == '\n':
    n = '0' + n

n = n.strip()

cycles = 0;
prev = '';
curr = n;
sum = 0;

sum = str(int(curr[0]) + int(curr[1]))

while True:
    cycles += 1
    if len(sum) == 1:
        sum = '0' + sum

    prev = curr # curr is str, prev is str
    curr = sum # sum is str, curr is str


    sum = str(int(prev[1]) + int(curr[1]))

    comp = str(prev[1]) + str(curr[1])

    
    if comp == n:
        break

print(cycles)