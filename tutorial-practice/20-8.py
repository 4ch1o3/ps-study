n, m = map(int, input().split())

for i in range(n, m + 1):
    if i % 5 == 0 and i % 7 == 0:
        print('FizzBuzz')
    elif i % 5 == 0 and i % 7 != 0:
        print('Fizz')
    elif i % 5 != 0 and i % 7 == 0:
        print('Buzz')
    else:
        print(i)