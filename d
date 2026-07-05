n = int(input())
def prime(s):
    if s == 1:
        return 0
    for i in range(2,s):
        if s%i == 0:
            return 0
    return 1
s = 0
k = []
while s < n:
    s = s + 1
    print(s)
    k.append(prime(s))
print(k)
b = 0
for i in k:
    if i>0:
        b = b + 1
print(b)


