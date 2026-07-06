def remove(nums,val):
    j=0
    for i in range(len(nums)):
        if nums[i]!=val:
            nums[j]=nums[i]
            j+=1
    return j
nums=[0,1,2,2,3,0,4,2]
a=remove(nums,2)
print(a,nums[:a])