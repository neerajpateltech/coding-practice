// count-unique-and-duplicate-elements
#include<iostream>
using namespace std;
int main(){
    int n=6;
    int arr[]={1,2,2,3,3,3};
    int freq[n+1]={0};
    int unique=0;
    int duplicate=0;
    // Counting frequency of elements in arr
    for (int i=0;i<n;i++){
        freq[arr[i]]++;
    }
    for (int i=0;i<n+1;i++){
        if(freq[i]>1) duplicate++;
        else if (freq[i]==1) unique++;
    }
    cout<<"Unique : "<<unique<<endl;
    cout<<"Duplicate : "<<duplicate;
}