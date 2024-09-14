import sys
input = sys.stdin.readline

n = int(input())
scores = []

scores = list(map(int, input().split()))

max = max(scores)

# score not changing
# for score in scores:
#     score = (score/max) * 100

# score changing
for i in range(len(scores)):
    scores[i] = scores[i] / max * 100

avg = sum(scores) / n
print(avg)