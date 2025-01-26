import sys
input = sys.stdin.readline

nums = [i + 1 for i in range(10000)] # 1 to 10000
dns = []

# for num in nums:
#     ans = num
#     thousands = num // 1000
#     num %= 1000

#     hundreds = num // 100
#     num %= 100

#     tens = num // 10
#     num %= 10

#     ones = num

    # ans = ans + tens + ones + hundreds + thousands
    # dns.append(ans)

"""
    don't forget 10000
"""
for num in nums:
    ans = num
    temp = len(str(num))

    for i in range(temp):
        ans += num // (10 ** (temp - (i + 1)))
        num %= 10 ** (temp - (i + 1))
    
    dns.append(ans)

""""""

dns = (set(dns)) # save unique values

for dn in dns:
    if dn > 10000:
        continue

    nums.remove(dn)

# print every line
for num in nums:
    print(num)