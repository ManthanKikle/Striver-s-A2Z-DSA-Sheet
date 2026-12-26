"""
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

    A
   ABA
  ABCBA
 ABCDCBA
ABCDEDCBA
Print the pattern in the function given to you.

"""

n = 4

for i in range(n, 0 ,-1):
    for j in range(i):
        print(" ", end='')
    for j in range((n-i)+1):
        print(chr(65+j), end='')
    for j in range(n-i, 0,-1):
        print(chr(64 + j), end='')
    print()