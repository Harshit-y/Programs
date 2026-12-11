for i in range(5):
  r = list(map(int, input().split()))
  if(1 in r):
    ans = abs(2 - i) + abs(2 - r.index(1))

print(ans)