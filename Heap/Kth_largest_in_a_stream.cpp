#include <iostream>
#include <vector>
using namespace std;

vector<int> KthLargest_Stream(vector<int>& nums, vector<int>& ans, int k){
    priority_queue<int, vector<int>, greater<int>> p;

    for(int i=0; i<nums.size(); i++){
        p.push(nums[i]);
        if(p.size() > k) p.pop();
        if(p.size() == k) ans[i] = p.top();
    }
    return ans;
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

    vector<int> ans(n, -1);
    KthLargest_Stream(nums, ans, k);

    cout<<"Kth largest elements in a stream: ";
    for(int i=0; i<n; i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;

    return 0;
}