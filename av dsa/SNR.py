arr = [1,3,2,4]
n = len(arr)
i = n-1
stack = []
out = []
while(i>=0):
    if len(stack)>0:
        j = len(stack)
        if stack[j-1]<arr[i]:
            out.append(stack[j-1])
            stack.append(arr[i])
            i-=1
        else:
            stack.pop()
    else:
        out.append(-1)
        stack.append(arr[i])
        i-=1
out.reverse()
print(out)