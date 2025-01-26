import sys
input = sys.stdin.readline

m, n = map(int, input().split())

mat = m * [n * [0]]
mat2 = m * [n * [0]]
# print(mat)

for i in range(m):
    mat[i] = list(map(int, input().split()))

for i in range(m):
    mat2[i] = list(map(int, input().split()))

for i in range(m):
    for j in range(n):
        mat[i][j] += mat2[i][j]
        
for i in mat:
    print(*i)