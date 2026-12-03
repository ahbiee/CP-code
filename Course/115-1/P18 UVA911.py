import math

while True:
    try:
        n = int(input())
        m = int(input())
        arr = list(map(int, input().split()))
        ans = math.factorial(n)
        for num in arr:
            ans = ans // math.factorial(num)
        print(ans)
    except EOFError:
        break