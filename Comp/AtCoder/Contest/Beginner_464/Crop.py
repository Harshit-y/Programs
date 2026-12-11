def rot(a) : return["".join(j) for j in zip(*a[::-1])]

h, w = map(int, input().split())

c = [input() for _ in range(h)]

for _ in range(4):
  while '#' not in c[0]:
    c = c[1:]
  c = rot(c);
  
print(*c, sep='\n')