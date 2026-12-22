### Задание 1. Мост глупости

```py
n = int(input())
a = list(map(int, input().split()))

for i in range(n):
    if a[i] >= 270:
        print("Crash", i + 1)
        break
else:
    print("No crash")
```

### Задание 2. Желание

```py
n = int(input())
a = []

for i in range(n):
    a.append(input())

b = []

for i in range(1, n - 1):
    if a[i - 1] == a[i + 1]:
        b.append(i + 1)

if len(b) == 0:
    print(-1)
else:
    print(*b)
```

### Задание 3. Число максимумов

```py
n = int(input())
a = list(map(int, input().split()))

mx = a[0]
k = 0

for i in range(n):
    if a[i] > mx:
        mx = a[i]
        k = 1
    elif a[i] == mx:
        k += 1

    print(mx, k, end=" ")
```

### Задание 4. Бюрократия

```py
n = int(input())
a = list(map(int, input().split()))

b = []
i = 1

while i != 0:
    b.append(i)
    i = a[i - 1]

for i in range(len(b) - 2, -1, -1):
    b.append(b[i])

print(*b)
```