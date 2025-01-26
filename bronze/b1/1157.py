import sys
input = sys.stdin.readline

word = input().rstrip().upper()
cnt = {}

# if example == Zzs -> ZZS
for i in range(len(word)):
    if word[i] in cnt:
        cnt[word[i]] += 1
    else:
        cnt[word[i]] = 1

# only if there's one max valued key
key1 = max(cnt, key=cnt.get)
temp = cnt[key1]
del cnt[key1]

if cnt != {}:
    key2 = max(cnt, key=cnt.get)
    comp = cnt[key2]

    if temp == comp:
        print('?')
    else:
        print(key1)
else:
    print(key1)