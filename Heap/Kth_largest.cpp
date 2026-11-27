#include <iostream>
#include <vector>
using namespace std;

int KthLargest(vector<int>& nums, int k){
    int n = nums.size();

    priority_queue<int, vector<int>, greater<int>> p;
    for(int i=0; i<k; i++) p.push(nums[i]);

    for(int i=k; i<n; i++){
        if(nums[i] > p.top()){
            p.pop();
            p.push(nums[i]);
        }
    }

    return p.top();
}

int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter the elements of the array: ";
    for(int i=0; i<n; i++){
        cin>>nums[i];
    }

    int k;
    cout<<"Enter the Kth largest you want to know: ";
    cin>>k;

    cout<<"Kth largest element: "<<KthLargest(nums, k)<<endl;

    return 0;
}