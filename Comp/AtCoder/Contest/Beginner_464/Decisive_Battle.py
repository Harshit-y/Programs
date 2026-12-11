s = input()

cntE = 0
cntW = 0

for c in s :
  if(c == "E") : cntE+=1
  else : cntW += 1
  
if(cntE > cntW) :
  print("East")
else :
  print("West")