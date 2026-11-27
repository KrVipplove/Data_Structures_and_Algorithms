#include <iostream>
#include <vector>
using namespace std;

vector<double> getMedian(vector<int>& nums){
    priority_queue<int> p;
    priority_queue<int, vector<int>, greater<int>> q;

    int n = nums.size();
    vector<double> ans;
    ans.push_back(nums[0]);
    p.push(nums[0]);

    int sizeDiff;
    for(int i=1; i<n; i++){
        if(nums[i] < p.top()){
            p.push(nums[i]);
        }else{
            q.push(nums[i]);
        }

        sizeDiff = p.size() - q.size();
        if(sizeDiff < -1){
            p.push(q.top());
            q.pop();
        }else if(sizeDiff > 1){
            q.push(p.top());
            p.pop();
        }

        sizeDiff = p.size() - q.size();
        if(sizeDiff == -1){
            ans.push_back(q.top());
        }else if(sizeDiff == 1){
            ans.push_back(p.top());
        }else{
            ans.push_back(((double)p.top() + q.top())/2);
        }
    }
    return ans;
}

int main(){
    int n;
    cout<<"Enter the size of the stream: ";
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter the elements in the stream: ";
    for(int i=0; i<n; i++){
        cin>>nums[i];
    }

    vector<double> ans = getMedian(nums);

    cout<<"Median in the input stream: ";
    for(auto val : ans){
        cout<<val<<" ";
    }
    cout<<endl;

    return 0;
}