import sys
input = sys.stdin.readline

submit = []
for i in range(28):
    submit.append(int(input()))

submit.sort()
total = [i+1 for i in range(30)]  # 1-30
absent = []
k = 0  # <- 요 깜찍한 친구의 사용처는 아래에

for i in range(30):  # 0-29
    if total[i] not in submit:
        absent.append(total[i])

print(absent[0])
print(absent[1])