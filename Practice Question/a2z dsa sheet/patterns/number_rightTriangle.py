def number_rightTriangle(n):
    for i in range(1,n+1):
        for j in range(1,i+1):
            print(j,end="")
        print()

n=int(input("Enter the n: "))
number_rightTriangle(n)