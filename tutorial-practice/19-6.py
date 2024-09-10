# h = int(input())

# for i in range(h):
#     for j in range(h * 2 - 1):
#         if j < h - i - 1:
#                 print(' ', end='')
#         else:
#             if j < h + i:
#                 print('*', end='')
#             else:
#                  break
#     print()

h = int(input())
for i in range(h):
    for j in reversed(range(h)):
        if j > i:
            print(' ', end='')
        else:
            print('*', end='')

    for j in range(h):
        if j < i:
            print('*', end='')
    print()