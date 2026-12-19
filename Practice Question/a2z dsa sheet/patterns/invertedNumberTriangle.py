def invertedNumbered(n):
    for i in range(n):
        for j in range(n-i):
            print(j+1,end="")
        print()
n=int(input("Enter n:"))
invertedNumbered(n)