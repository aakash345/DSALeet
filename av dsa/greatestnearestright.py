# if in bruteforce j is dependent on i use stack

arr = [1,3,0,0,1,2,9]
stack = []
out = [-1]

i=len(arr)-2
stack.append(arr[i+1])
while i>=0:
    j=len(stack)-1
    if len(stack)!=0:
        if stack[j]>arr[i]:
            # if stack top is greater than current element
            out.append(stack[j])
            stack.append(arr[i])
            i-=1
        else:
            # if stack top is not greater than current element
            stack.pop()
    else: 
        #if stack is empty
        out.append(-1)
        stack.append(arr[i])
        i-=1
    print(stack)
out.reverse()
print(out)
