h, m = map(int, input().split())
time = int(input())

add_h = time // 60
add_m = time % 60

if m + add_m >= 60:
    if h + add_h + (m + add_m) // 60 >= 24:
        print(h + add_h + (m + add_m) // 60 - 24, (m + add_m)% 60)
    else:
        print(h + add_h + (m + add_m) // 60, (m + add_m) % 60)
else: # m + add_m < 60
    if h + add_h >= 24:
        print(h + add_h - 24, m + add_m)
    else:
        print(h + add_h, m + add_m)