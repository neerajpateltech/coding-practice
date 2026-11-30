// find-all-duplicates-using-frequency-array and values between 0 to n  using TC of o(n)
#include<iostream>
using namespace std;

int main (){
    int arr[]={6,5,6,3,2,3};
    int n=6;

    int freq[n+1]={0};

    for(int i=0;i<n;i++){
        freq[arr[i]]++;
    }

    for(int i=0;i<=n;i++){
        if(freq[i]>1){
            cout<<i<<" ";
        }
    }

    return 0;
}
