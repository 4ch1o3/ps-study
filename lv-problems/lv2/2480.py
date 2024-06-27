i, j, k = map(int, input().split())

def equal_check(a, b, c):
    if a == b == c:
        return 3, a
    elif a != b and b != c and a != c:
        