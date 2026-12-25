#include<bits/stdc++.h>
using namespace std;

int flipLights(int n,int presses){
    if(presses ==0){
        return 1;

    }
    if (n==1){
        return 2;
    }
    if (n==2){
        if(presses ==1){
            return 3;
        }
        return 4;
        }
    
    if (presses ==1){
        return 4;
    }
    if(presses ==2){
        return 7;
    }
    return 8;
}

int main(){
    int n=3;
    int presses =1;
    cout<<"Number of unique states: "<<flipLights(n,presses)<<endl;
    return 0;
}
/*
complexity analysis
time complexity: O(1) - constant time complexity as the function only contains a few conditional statements and returns a value based on the input parameters.
space complexity: O(1) - constant space complexity as the function does not use any additional

output:
Number of unique states: 4
 
*/