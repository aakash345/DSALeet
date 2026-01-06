def snl(arr,n):
    stack = []
    i = 0
    snl = []
    while(i<n):
        if len(stack)>0:
            j = len(stack)-1
            if stack[j]<arr[i]:
                snl.append(arr.index(stack[j]))
                stack.append(arr[i])
                i+=1
            else:
                stack.pop()
        else:
            snl.append(-1)
            stack.append(arr[i])
            i+=1
    return snl

def snr(arr,n):
    stack = []
    i = n-1
    snr = []
    while(i>=0):
        if len(stack)>0:
            j = len(stack)-1
            if stack[j]<arr[i]:
                snr.append(arr.index(stack[j]))
                stack.append(arr[i])
                i-=1
            else:
                stack.pop()
        else:
            snr.append(len(arr))
            stack.append(arr[i])
            i-=1
    snr.reverse()
    # print(snr)
    return snr

def width(snl,snr,n):
    width = []
    k=0
    for k in range(len(arr)):
        width.append(snr[k]-snl[k]-1)
    # print(width)
    return width

def max_area(arr,n):
    left = snl(arr,n)
    right = snr(arr,n)
    wide = width(left,right,n)
    area = []
    m = 0
    for m in range(len(arr)):
        area.append(arr[m]*wide[m])
    return max(area)

arr = [6,2,5,4,5,1,6]
n = len(arr)
print(max_area(arr,n))


#wrong