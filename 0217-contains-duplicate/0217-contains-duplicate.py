class Solution(object):
    def containsDuplicate(self, nums):

        numbers = set()

        for i in nums:
            numbers.add(i)

        return len(nums) != len(numbers)
   
        