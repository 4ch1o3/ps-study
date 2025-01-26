import sys
input = sys.stdin.readline

nums = list(map(int, (input().split())))

sorted_nums = [0, 0, 0]

sorted_nums[0] = min(nums)
sorted_nums[2] = max(nums)
nums.remove(min(nums))
nums.remove(max(nums))
sorted_nums[1] = nums.pop()

print(*sorted_nums)
