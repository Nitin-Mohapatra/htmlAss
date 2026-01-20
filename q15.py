
def isPrime(n):
    if n < 2:
        return False
    for i in range(2, n):
        if n % i == 0:
            return False
    return True

for i in range(1, 51):
    flag = isPrime(i)
    print(f"{i} is prime") if flag else print(f"{i} is composite")