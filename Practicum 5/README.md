### Задание 1. Усреднение последовательности

```py
n, m = map(int, input().split())
a = list(map(float, input().split()))

for i in range(m):
    b = []
    for j in range(n):
        if j == 0:
            x = (2 * a[j] + a[j + 1]) / 3
        elif j == n - 1:
            x = (2 * a[j] + a[j - 1]) / 3
        else:
            x = (a[j - 1] + a[j] + a[j + 1]) / 3
        b.append(x)
    a = b

print(*a)
```

### Задание 2. Сортировка по абсолютному значению

```py
n = int(input())
a = list(map(int, input().split()))

a.sort(key=lambda x: abs(x) * 2 + (x > 0))

print(*a)
```

### Задание 3. Гербафрика

```py
s = input()
n = int(input())

d = {}
for i in range(n):
    a = input()
    b = input()
    d[a] = b

for i in range(1, len(s)):
    a = s[:i]
    b = s[i:]
    if a in d and b in d:
        print(d[a] + d[b])
        break
```

### Задание 4. Транспонирование матрицы

```py
n, m = map(int, input().split())
a = []

for i in range(n):
    b = list(map(int, input().split()))
    a.append(b)

for j in range(m):
    for i in range(n):
        print(a[i][j], end=' ')
    print()
```
