class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        checklist = set()
        for x in (nums):
            if x in checklist:
                return True
            checklist.add(x)
        return False
            