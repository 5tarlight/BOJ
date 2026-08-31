n, m, k = map(int, input().split())
p = ['2', '3', '5', '7']

isPrime = [True] * (m + 1)
isPrime[0] = isPrime[1] = False

for i in range(2, m + 1):
    if isPrime[i]:
        for j in range(i + i, m + 1 , i):
            isPrime[j] = False

tmp = k + 1
ans = 0
while tmp <= m:
    if isPrime[tmp]:
        ans += 1
    tmp += n

print(ans)