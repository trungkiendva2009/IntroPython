n = int(input())
s = 0
num = []
set = []
i = 0
for x in range(n):
    num.append(int(input()))
print("Select target : ")
target = int(input())
while s != target:
    s= s+ num[int(i)]
    i = i + 1. 
    if i> x in num:
        i=i-1
if s is target:
    set.append(num.index(x))
    print(set)
else :
    print("no ans")
    






