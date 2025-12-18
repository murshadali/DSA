#include<iostream>
// #include<math>
using namespace std;

int main(){
    int n;
    cout<< "Enter number: ";
    cin>>n;

    int arr[n];
    cout<< "Enter elements:";
    for(int i=0; i<n; i++){
        cin>> arr[i];
    }
    cout<<" >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>"<<endl;
    int maxsum =0;
    for(int st=0; st< n; st++){
        int sum =0; 
        for(int j=st; j<n; j++){
           sum += arr[j];
           maxsum = max(maxsum, sum);
        }
    }
    cout<<" max sum: "<<maxsum<<endl;
}
