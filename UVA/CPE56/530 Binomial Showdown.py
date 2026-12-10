import math

while True:    
    n, m = input().split()
    n = int(n)
    m = int(m)
    if(n == 0 and m == 0):
        break
    print(math.comb(n, m))