#from typing import List
class Solution:
    def numOfSubarrays(self, arr: list[int], k: int, threshold: int) -> int:
        window = sum(arr[:k])
        count = 0
        if window/k >= threshold:
            count += 1
        for j in range(k, len(arr)):
            window += arr[j]-arr[j-k]
            if window/k>= threshold:
                count += 1
        return count