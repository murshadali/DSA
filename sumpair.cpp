#include<iostream>
#include<vector>
using namespace std;
vector<int> pairSum(int arr[], int size){
    vector<int> pair;
    int i=0; int j=size-1;
    int target=9;
    while(i<j){
        int sum = arr[i]+arr[j];
        if(sum>target){
            j--;
        }
        else if(sum<target){
            i++;
        }
        else{
            pair.push_back(arr[i]);
            pair.push_back(arr[j]);
            return pair;
        }

    }
    return pair;
}
int main(){
    int arr[5] ={2,7,11,15,18};
    // brute force approach
    int target = 9;
   
    // for(int i=0; i<5; i++){
    //     for(int j=1; j<5; j++){
    //         int sum = arr[i]+arr[j];
    //         if(sum==target){
    //             cout<< arr[i]<< " "<<arr[j];
    //             break;
    //         }
    //     }
    // }
    vector<int> ex;
    ex = pairSum(arr, 5);
    cout<< ex[0]<< " "<< ex[1];
}