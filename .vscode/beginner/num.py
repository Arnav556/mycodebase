n=1221

rev =0

i=n
x=0
while(i>0):
    rev = rev*10 + (i%10)
    x+=1
    i=i//10

# if(n==rev):
print(rev)
print(i)