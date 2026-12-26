/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

5 5 5 5 5 5 5 5 5 
5 4 4 4 4 4 4 4 5 
5 4 3 3 3 3 3 4 5 
5 4 3 2 2 2 3 4 5 
5 4 3 2 1 2 3 4 5 
5 4 3 2 2 2 3 4 5 
5 4 3 3 3 3 3 4 5 
5 4 4 4 4 4 4 4 5 
5 5 5 5 5 5 5 5 5
Print the pattern in the function given to you.

*/

#include <iostream>
#include <algorithm>
using namespace std;

int n = 4;


int main(){
    for (int i = 0; i < 2*n-1; i++){
        for (int j = 0; j< 2*n-1; j++){
            int top = i;
            int left = j;
            int bottom = ((2*n-1)-1)-i;
            int right= ((2*n-1)-1)-j;

            cout << n - min({top, left,bottom, right}) << " ";
        }
        cout << "\n";
    }
}