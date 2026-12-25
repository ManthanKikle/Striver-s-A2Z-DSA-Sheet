/*
"""
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

1 

0 1 

1 0 1 

0 1 0 1 

1 0 1 0 1

Print the pattern in the function given to you.
"""
*/

# include<iostream>
using namespace std;

int n = 4;
int p;

int main(){
    for (int i = 0; i < n; i++){
        if (i % 2 == 0){
            p  = 1;
        }
        else{
            p = 0;
        }
        for (int j = 0; j <= i; j++){
            cout << p;
            p = 1-p;
        }
        cout << "\n"; 
    }
    
}