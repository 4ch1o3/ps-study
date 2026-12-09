import sys
input = sys.stdin.readline

while True:
    input_str = input().rstrip()

    if input_str == "":
        break
    else:
        print(input_str)