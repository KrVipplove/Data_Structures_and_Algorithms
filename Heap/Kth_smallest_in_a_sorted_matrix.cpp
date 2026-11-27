#include <iostream>
#include <vector>
using namespace std;

int KthSmallest(vector<vector<int>>& matrix, int k){
    int row = matrix.size();
    int column = matrix[0].size();

    vector<pair<int, pair<int,int>>> temp(row);
    for(int i=0; i<row; i++){
        temp[i] = make_pair(matrix[i][0], make_pair(i,0));
    }
    
    priority_queue<pair<int, pair<int,int>>, vector<pair<int, pair<int,int>>>, greater<pair<int, pair<int,int>>>> p(temp.begin(), temp.end());

    int ans;
    int i, j;
    pair<int, pair<int,int>> element;

    while(k--){
        element = p.top();
        p.pop();
        ans = element.first;
        i = element.second.first;
        j = element.second.second;

        if(j+1 < column){
            p.push(make_pair(matrix[i][j+1], make_pair(i,j+1)));
        }
    }
    return ans;
}

int main(){
    int row, column;
    cout<<"Enter the number of rows and columns: ";
    cin>>row>>column;

    vector<vector<int>> matrix(row, vector<int> (column));
    cout<<"Enter the elements of the matrix in sorted order:"<<endl;
    for(int i=0; i<row; i++){
        for(int j=0; j<column; j++){
            cin>>matrix[i][j];
        }
    }

    int k;
    cout<<"Enter the Kth smallest you want to know: ";
    cin>>k;

    cout<<k<<"th smallest in sorted matrix: "<<KthSmallest(matrix, k)<<endl;

    return 0;
}