def remove(nums):
    j=1
    for i in range(1,len(nums)):
        if nums[i]!=nums[i-1]:
            nums[j]=nums[i]
            j+=1
    return j
nums=[1,1,2]
j=remove(nums)
print(j,nums[:j])