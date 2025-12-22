#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int majorityNum(vector<int>&arr, int size){
	sort(arr.begin(), arr.end());
	int freq =1;
	int ans=arr[0];
	int n = arr.size();
	for(int i=1; i<n; i++){
		if(arr[i]==arr[i-1]){
			freq++;
			
		}
		else {
			freq=1; 
			ans = arr[i];
		}
		if(freq>n/2){
		
			return ans;
		}
	}
	return -1;
}

int main(){
	vector<int> arr;
	arr.push_back(1);
	arr.push_back(2);
	arr.push_back(1);
	arr.push_back(1);
	arr.push_back(2);
	arr.push_back(1);
	int count=0;
	for(int i=0; i<6; i++){
		count=0;
		for(int j=0; j<6; j++){
			if(arr[i]== arr[j]){
				count++;
			}
		}
		if(count>=6/2){
			cout<<arr[i];
			break;
		}
	}
	
	int result = majorityNum(arr,6);
	cout<< result;
}
