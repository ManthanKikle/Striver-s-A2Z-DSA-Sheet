/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

    A
   ABA
  ABCBA
 ABCDCBA
ABCDEDCBA
Print the pattern in the function given to you.
*/
#include<iostream>
using namespace std;

int n = 4;

int main(){
    for (int i = n; i >=1; i--){
        for (int j = 1; j <= i; j++){
            cout << " ";
        }
        for (int j = 1; j <= (n-i)+1; j++){
            cout << char(64+j);
        }
        for (int j = (n-i); j >= 1; j--){
            cout << char(64+j);
        }
        cout << "\n";
    }
}


