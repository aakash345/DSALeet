arr = [4,5,2,10,8]
i=0
n = len(arr)
stack = []
out = []
while(i<n):
    if len(stack)>0:
        j=len(stack)
        if stack[j-1]<arr[i]:
            out.append(stack[j-1])
            stack.append(arr[i])
            i+=1
        else:
            stack.pop()
    else:
        out.append(-1)
        stack.append(arr[i])
        i+=1
print(out)