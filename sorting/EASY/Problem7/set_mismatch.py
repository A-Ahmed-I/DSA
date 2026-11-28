class Solution:
    def findErrorNums(self, nums: List[int]) -> List[int]:
        n = len(nums)

        freq = [0] * (n + 1)

        for x in nums:
            freq[x] += 1

        d = 0
        m = 0

        for i in range(1, n + 1):
            if freq[i] == 2:
                d = i
            if freq[i] == 0:
                m = i

        return [d, m]
