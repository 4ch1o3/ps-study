import sys
input = sys.stdin.readline

grades = {'A+':4.5, 'A0':4.0, 'B+':3.5, 'B0':3.0, 'C+':2.5, 'C0':2.0, 'D+':1.5, 'D0':1.0, 'F':0.0}

total = []
scores = []
for _ in range(20):
    major, score, grade = map(str, input().rstrip().split())
    if grade == 'P':
        continue
    else:
        scores.append(float(score) * grades[grade])
        total.append(float(score))

print(sum(scores) / sum(total))