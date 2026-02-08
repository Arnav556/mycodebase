# f=open("data.txt","r")
# while a:
#     a=f.readline()
# print(a)

# def countINDIA():
#     fo= open("myfile.txt",'r')
#     count=0
#     a=fo.read()
#     x=a.split()
#     for i in x:
#         if (i=="INDIA"):
#             count=count+1
#     print(count)
#     fo.close()
# countINDIA()

def countVowels():
    fo=open('myfile.txt','r')
    count=0
    data=fo.read()
    for i in data:
        if i in 'aeiouAEIOU':
            count=count+1
    print('total no. of vowels are:',count)
    fo.close()
countVowels()

