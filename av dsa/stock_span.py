#wrong

arr = [100,80,60,70,60,75,85]
i=0
stack=[]
ngl= []   #Nearest greatest on left
out = []
while(i<len(arr)):
    if(len(stack)>0):
        j = len(stack)-1
        if(stack[j]>arr[i]):
            idx = arr.index(stack[j])
            print(idx)
            ngl.append(i-idx)
            stack.append(arr[i])
            i+=1
        else:
            stack.pop()
    else:
        ngl.append(1)
        # out.append(-1)
        stack.append(arr[i])
        i+=1
print(ngl)
# print(out)

#arr = [100,  80,  60,    70,     60,   75,     85]
#ngl = [-1,  100,  80,    80,     70,   80,    100]
#idx = [ 0,    1,   2,     3,      4,    5,      6] 
#out = [ 1,(id-0),(id-1),(id-1),(id-3),(id-1), (id-0)]
# if -1 means no smallest on left, 
# for i=4,the greatest nearest left is 70, so all elements between i in arr and 70 are smallest, so to obtain no of consecutive smallest we have to subtract the index of i and index of 70 in arr


# i=0
# out = []
# for i in range(len(arr)):
#     if ngl[i]==-1:
#         out.append(1)
#     else:
#         idx = arr.index(ngl[i])
#         out.append(i-idx)

