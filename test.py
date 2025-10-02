import time

start_time=time.time()

count = 1000000
i=0
while i < count :
    i=i+1
    print(i)
end = time.time()
duration = end - start_time 
print(duration)