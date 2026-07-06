str="racecar"
i=0
j=len(str)-1
pal=True

while i<j:
    if str[i]!=str[j]:
        pal=False
        break
    i+=1
    j-=1

if pal:
    print("true")
else:
    print("false")