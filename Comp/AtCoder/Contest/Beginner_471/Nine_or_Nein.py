a, b = map(float, input().split())

if(a+b == 9 or a-b == 9 or a*b == 9 or a/b == 9):
  print("Nine")
else:
  print("Nein")