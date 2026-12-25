"""
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

1 

0 1 

1 0 1 

0 1 0 1 

1 0 1 0 1

Print the pattern in the function given to you.
"""

n = 4

for i in range(n):
    if (i % 2 == 0):
        p = 1
    else:
        p = 0
    
    for j in range(i+1):
        print(p, end='')
        p = 1-p
    print()