print("Hello This Is Shah Calculator")
print("insert your 1st number here")
var1=float(input())
print("insert your 2nd Number Here")
var2=float(input())
print("choose your operator +,-,*,/")
var3=input()

if var3 == "+":
    result = var1 + var2

elif var3 == "-":
    result = var1 - var2

elif var3 == "*":
    result = var1 * var2

elif var3 == "/":
    result = var1 /var2
    
else:
   print("Try Again Wrong Operator")


print(result)
