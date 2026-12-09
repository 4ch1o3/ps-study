a = int(input())
b = int(input())

b_units = b % 10
b_tens = b % 100 // 10
b_hundreds = b // 100

print(a*b_units)
print(a*b_tens)
print(a*b_hundreds)
print(a*b)