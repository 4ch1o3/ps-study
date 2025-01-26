import sys
input = sys.stdin.readline

r, c = map(int, input().split())
puzzle = []

# get puzzle input
for row in range(r):
    puzzle[row] = chr(input())

# TODO