name = input("enter your name,\n")
print("good afternoon," + name)

from turtle import hideturtle


letter = '''Dear <|NAME|>,
# congrats!
# YOU ARE SELECTED !
# having a good day ahead!
#thanks for regards!
# bill
# by arnav

# DATE: <|DATE|>
#  '''
name = input("enter your name,")
date = input("enter Date,")
letter =letter.replace("<|NAME|>", name)
letter =letter.replace("<|DATE|>", date)
print(letter)

st = "this is a string with   doublespaces"
doublespaces = st.find("  ")
print(doublespaces)

st = "this is a string with  doublespaces"
st = st.replace("  "," ")
print(st)

letter = "dear harry, This python cousre is nice "
print(letter)   # not very nice
formatted_letter = "dear harry,\nThis python cousre is nice,\nThanks "
print(formatted_letter)
p= float(input("enter principle amount"))
r= float(input("enter rate"))
t= float(input("enter time"))
si = p*r*t/100
print("simple interest",si) 






