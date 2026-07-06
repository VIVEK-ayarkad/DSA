#find index of first minimum element 
a=[8,9,1,1,0,1,0]
i=0
for j in range(1, len(a)):
    if a[j]<a[i]:
        i=j
print("Element:",a[i])  
print("Index:",i)     