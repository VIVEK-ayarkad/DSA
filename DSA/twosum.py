def twoSum(nums, target):
    for i in range(len(nums)):
        for j in range(i+1,len(nums)):
            if nums[i]+nums[j]==target:
                return [i,j]
nums=[2,3,5,9]
target=11
result=twoSum(nums,target)
print("Indices:",result)
