/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

*****
*   *
*   *
*   *
*****

Print the pattern in the function given to you.
*/

#include<iostream>
using namespace std;

int n = 4;

int main(){
    for (int i =1; i<=n; i++){
        for (int j = 1; j <=n; j++){
            if ((i > 1 && j > 1) && (i < n && j < n)){
                cout << "  ";
            }
            else{
                cout << "* ";
            }

        }
        cout << "\n";
    }
}