/* Rotate Array by K Steps to the Right  
Input:
A=[1,2,3,4,5,6,7], K=3
Output:
[5,6,7,1,2,3,4]
*/

#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;

    int arr[n];

    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    int k;
    cin >> k;

    k = k % n;

    // Step 1: Reverse whole array
    reverse(arr, arr+n);

    // Step 2: Reverse first K elements
    reverse(arr, arr+k);

    // Step 3: Reverse remaining N-K elements
    reverse(arr+k, arr+n);

    // Print array
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
