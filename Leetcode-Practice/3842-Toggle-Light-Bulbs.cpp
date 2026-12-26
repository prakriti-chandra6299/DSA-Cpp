#include<bits/stdc++.h>
using namespace std;

vector<int>toggleLightBulbs(vector<int>& bulbs){
    bool state[101]={false};
    for(int bulb:bulbs){
        state[bulb]=!state[bulb];
    
    }
    vector<int>result;
    for(int i=1;i<=100;i++){
        if(state[i]){
            result.push_back(i);
        }
    }
    return result;
}
int main(){
    vector<int>bulbs={10,30,20,10};
    vector<int>result=toggleLightBulbs(bulbs);
    cout<<"Bulbs ON: [";
    for(int i = 0;i<result.size();i++){
        cout<<result[i];
        if(i!=result.size()-1){
            cout<<", ";
        }
    }
    cout<<"]"<<endl;
    return 0;
}
/*
Complexity analysis

Time    O(n + 100) - Traversing the input and checking 100 bulbs
Space   O(1) - Fixed-size boolean array and result space
         (excluding the returned result)

Output:
Bulbs ON: [20, 30]
*/