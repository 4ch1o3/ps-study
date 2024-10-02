import sys
input = sys.stdin.readline

n = int(input())
word = [''] * n
cnt = 0

for k in range(n):
    word = input().rstrip()
    seen = [word[0]]
    isGroupWord = True

    for i in range(1, len(word)):
        if word[i] != word[i-1] and word[i] in seen:
            isGroupWord = False
        
        else:
            if word[i] != word[i-1] and word[i] not in seen:
                seen.append(word[i])
                continue
    
    if isGroupWord:
        cnt += 1

print(cnt)