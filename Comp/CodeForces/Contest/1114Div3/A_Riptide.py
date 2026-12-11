t = int(input())
for _ in range(t):
  lst = list(map(int, input().split()))

  lst.sort()
  cnt = 0
  while((lst[0] != lst[1]) and (lst[1] != lst[2])):
    lst[0] += 1
    lst[2] -= 1
    lst.sort()
    cnt += 1
  
  print(cnt)