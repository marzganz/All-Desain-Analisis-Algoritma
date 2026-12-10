import time

def linear_search(arr, target):
    
    for i in range(len(arr)):
        if arr[i] == target:
            return i
    return -1

def binary_search(arr, target):

    low = 0
    high = len(arr) - 1
    
    while low <= high:
        mid = (low + high) 
        if arr[mid] == target:
            return mid
        elif arr[mid] < target:
            low = mid + 1
        else:
            high = mid - 1
            
    return -1

# Variasi ukuran n
sizes = [10000, 100000, 1000000]

print(f"{'Ukuran (n)':<12} | {'Linear Search (detik)':<22} | {'Binary Search (detik)':<22}")
print("-" * 62)

for n in sizes:
    data = list(range(n))
    target = n - 1 
    
    start_linear = time.perf_counter()
    linear_search(data, target)
    end_linear = time.perf_counter()
    time_linear = end_linear - start_linear
    
    start_binary = time.perf_counter()
    binary_search(data, target)
    end_binary = time.perf_counter()
    time_binary = end_binary - start_binary
    
    print(f"{n:<12} | {time_linear:<22.6f} | {time_binary:<22.6f}")



    