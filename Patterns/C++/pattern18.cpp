/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

E 

D E 

C D E 

B C D E 

A B C D E

Print the pattern in the function given to you.
*/

#include<iostream>
using namespace std;

int n = 4;

int main(){
    for (int i = 1; i <= n; i++){
        for (int j = n-i+1; j < n+1; j++){
            cout << char(64 + j);
        }
        cout << "\n";
    }
}