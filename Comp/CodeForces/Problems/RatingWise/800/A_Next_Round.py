n, k = map(int, input().split())

lst = list(map(int, input().split()))

print(sum(x > 0 and x >= lst[k - 1] for x in lst))