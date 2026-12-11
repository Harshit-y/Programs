n = int(input())

for _ in range(n):
  
  s = str(input())
  t = len(s)
  if(t <= 10):
    print(s)
  else:
    print(s[0] + str(t - 2) + s[t - 1])