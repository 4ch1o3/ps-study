col, row = map(int, input().split())

matrix = []
for i in range(row):
    matrix.append(list(input()))

cnt = []
for i in range(row):
    for j in range(col):
        if matrix[i][j] == '*':
            pass
        else:
            matrix[i][j] = 0

for i in range(row):
    for j in range(col):
        if matrix[i][j] != '*':
            if i-1 >= 0:
                if j-1 >= 0:
                    if matrix[i-1][j-1] == '*':
                        matrix[i][j] += 1
                if matrix[i-1][j] == '*':
                    matrix[i][j] += 1
                if j+1 < row:
                    if matrix[i-1][j+1] == '*':
                        matrix[i][j] += 1
            
            if j-1 >= 0:
                if matrix[i][j-1] == '*':
                    matrix[i][j] += 1
            if matrix[i][j] == '*':
                matrix[i][j] += 1
            if j+1 < row:
                if matrix[i][j+1] == '*':
                    matrix[i][j] += 1

            if i+1 < col:
                if j-1 >= 0:
                    if matrix[i+1][j-1] == '*':
                        matrix[i][j] += 1
                if matrix[i+1][j] == '*':
                    matrix[i][j] += 1
                if j+1 < row:
                    if matrix[i+1][j+1] == '*':
                        matrix[i][j] += 1

for i in range(row):
    for j in range(col):
        print(matrix[i][j], end='')
    print()