n, m = map(int, input().split())

power2 = [2 ** i for i in range(n, m + 1)]
power2.pop(1)
power2.pop(-2)
print(power2)