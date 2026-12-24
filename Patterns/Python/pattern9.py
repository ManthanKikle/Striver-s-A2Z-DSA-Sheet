"""
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

    * 
   ***
  *****
 *******
*********
*********
 *******
  *****
   ***
    *
Print the pattern in the function given to you.
"""

n = 4

for i in range(n+1):
    for j in range(n-i):
        print(" ", end='')

    for j in range(2*i -1):
        print("*", end='')
    print()

for i in range(n, -1, -1):
    for j in range(n-i):
        print(" ", end='')
    for j in range(2*i -1):
        print("*", end='')
    print()