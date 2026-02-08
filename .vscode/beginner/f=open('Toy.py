f=open('Toy.txt','r')
data=f.read()
while True:
    print('''Main Menu:
1. Count Spaces
2. Count Digits
3. Count Words
4. Count Lines
5. Exit''')
    ch=int(input("Enter Choice(1-5): "))
    if ch==1:
        c=0 
        for i in dat:
            if i==' ':
                c+=1
        print("No. of Spaces = ", c)
    elif ch==2:
        c=0
        for i in data:
            if i in '1234567890':
                c+=1
        print("No. of Digits = ", c)
    elif ch==3:
        c=len(data.split())
        print("No. of Words = ", c)
    elif ch==4:
        c=1
        for i in data:
            if i=='\n':
                c+=1
        print("No. of Lines = ", c)
    elif ch==5:
        break
    else:
        print("Invalid Input")






