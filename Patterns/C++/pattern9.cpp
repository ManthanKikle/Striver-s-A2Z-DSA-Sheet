/*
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
*/

#include<iostream>
using namespace std;

int n = 4;

int main(){
    for (int i = 0; i < n+1; i++){
        for (int j = 0; j < (n -i); j++){
            cout << " ";
        }
        for (int j = 0; j < (2*i -1); j++){
            cout << "*";
        }
        cout << "\n";
    }
    
    for (int i = n; i >=1; i--){
        for (int j = 0; j < (n -i); j++){
            cout << " ";
        }
        for (int j = 0; j < (2*i -1); j++){
            cout << "*";
        }
        cout << "\n";
    }

    
}