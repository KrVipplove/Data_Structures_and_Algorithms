#include <iostream>
#include <vector>
using namespace std;

void Heapify(vector<int>& nums, int idx, int size){
    int largest = idx;
    int left = 2*idx+1;
    int right = 2*idx+2;

    while(left < size || right < size){
        if(left < size && nums[left] > nums[largest]) largest = left;
        if(right < size && nums[right] > nums[largest]) largest = right;

        if(largest == idx) break;

        swap(nums[idx], nums[largest]);
        idx = largest;
        left = 2*idx+1;
        right = 2*idx+2;
    }
}

vector<int> mergeHeap(int n, int m, vector<int>& nums1, vector<int>& nums2){
    vector<int> nums;

    for(int val : nums1) nums.push_back(val);
    for(int val : nums2) nums.push_back(val);

    int size = n+m;

    for(int i=(size/2)-1; i>=0; i--){
        Heapify(nums, i, size);
    }
    return nums;
}

int main(){
    int n;
    cout<<"Enter the size of the first max-Heap: ";
    cin>>n;

    vector<int> nums1(n);
    cout<<"Enter the first max-Heap: ";
    for(int i=0; i<n; i++){
        cin>>nums1[i];
    }

    int m;
    cout<<"Enter the size of the second max-Heap: ";
    cin>>m;

    vector<int> nums2(m);
    cout<<"Enter the second max-Heap: ";
    for(int i=0; i<m; i++){
        cin>>nums2[i];
    }

    vector<int> ans = mergeHeap(n, m, nums1, nums2);

    cout<<"Merged max-Heap: ";
    for(int val : ans){
        cout<<val<<" ";
    }
    cout<<endl;

    return 0;
}