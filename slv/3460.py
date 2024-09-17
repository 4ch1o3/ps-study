import sys
input = sys.stdin.readline

T = int(input())
for _ in range(T):
    n = int(input())
    bin_n = []

    if n == 0:
        print
    while n > 0:
        bin_n.append(n % 2)
        n = n // 2
    # bin_n = temp[::-1]

    idx = []
    for i in range(len(bin_n)):
        if bin_n[i] == 1:
            idx.append(i)

    print(*idx)