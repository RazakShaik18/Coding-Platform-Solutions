# cook your dish here

X, Y = map(int, input().split())

X = X - (X * 10 // 100)
X = X - Y

print(X)
