#program to find maximum sum of subarray which is of length 3
n = int(input("Enter the number of elements: "))
a = []
for i in range(n):
    a.append(int(input(f"Enter element {i+1}: ")))
if n < 3:
    print("Array must have at least 3 elements")
else:
    maxi = sum(a[0:3])
    windows = maxi
    for i in range(1, n - 2):
        windows = windows - a[i-1] + a[i+2]
        maxi = max(maxi, windows) 
    print(f"Maximum sum of subarray of length 3: {maxi}")
