arr = [15,11,3,8]
i=0
n = len(arr)
stack = []
out = []
while(i<n):
    j = len(stack)
    print(i,j)
    if len(stack)>0:
        if stack[j-1]>arr[i]:
            out.append(stack[j-1])
            stack.append(arr[i])
            i+=1
        else:
            stack.pop()
    else:
        out.append(-1)
        stack.append(arr[i])
        i+=1
    print(stack,out)
print(out)