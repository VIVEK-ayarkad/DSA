def fiba(n):
    if n==0:
        return 0
    elif n==1:
        return 1
    else:
        return fiba(n-1)+fiba(n-2)
n=int(input("Enter the value:"))
print(fiba(n))