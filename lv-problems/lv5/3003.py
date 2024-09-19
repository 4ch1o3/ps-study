import sys
input = sys.stdin.readline

king, queen, rook, bishop, knight, pawn = map(int, input().split())

current = [king, queen, rook, bishop, knight, pawn]
chess = [1, 1, 2, 2, 2, 8]

for i in range(len(chess)):
    chess[i] -= current[i]
print(*chess)