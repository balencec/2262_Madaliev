### Задание 1. Длина оттепели

```py
n = int(input())
a = list(map(int, input().split()))

mx = 0
k = 0

for i in range(n):
    if a[i] > 0:
        k += 1
        if k > mx:
            mx = k
    else:
        k = 0

print(mx)
```

### Задание 2. Тренировка памяти

```py
n, m = map(int, input().split())

a = []

for i in range(n):
    a.append(i + 1)

for i in range(m):
    x, y = map(int, input().split())
    a[x - 1], a[y - 1] = a[y - 1], a[x - 1]

print(*a)
```

### Задание 3. Матрица смежности

```py
n, m = map(int, input().split())
a = list(map(int, input().split()))

b = []

for i in range(n):
    c = []
    for j in range(n):
        c.append(0)
    b.append(c)

for i in range(m - 1):
    x = a[i] - 1
    y = a[i + 1] - 1

    b[x][y] = 1
    b[y][x] = 1

for i in range(n):
    print(*b[i])
```

### Задание 4. Еще одна задача про шоколадку

```py
t = int(input())

for i in range(t):
    n, m = map(int, input().split())

    if n % 2 == 0 or m % 2 == 0:
        print(1)
    else:
        print(2)
```