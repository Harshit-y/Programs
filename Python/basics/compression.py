result = []
for i in range(5):
  for j in range(3):
    result.append((i, j))
print(result)

also_result = [(i, j) for i in range(5) for j in range(3)]
print(also_result)