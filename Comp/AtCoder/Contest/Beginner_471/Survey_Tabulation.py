from collections import Counter
n = int(input())

C = Counter([input().lower() for _ in range(n)])

print(max(C.values()))