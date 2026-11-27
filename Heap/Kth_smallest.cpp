#include <iostream>
#include <vector>
using namespace std;

int KthSmallest(vector<int>& nums, int k){
    priority_queue<int> q;

    for(int i=0; i<k; i++){
        q.push(nums[i]);
    }

    int n = nums.size();
    for(int i=k; i<n; i++){
        if(nums[i] < q.top()){
            q.push(nums[i]);
            q.pop();
        }
    }

    return q.top();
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
    cout<<"Enter the Kth smallest you want to know: ";
    cin>>k;

    cout<<"Kth smallest element: "<<KthSmallest(nums, k)<<endl;

    return 0;
} 