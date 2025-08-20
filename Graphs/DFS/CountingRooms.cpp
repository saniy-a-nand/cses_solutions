#include<iostream>
#include<vector>

using namespace std;
int n,m;

vector<vector<int>> directions = {{1,0},{-1,0},{0,1},{0,-1}};

bool isValid(int i,int j){
    return i>=0 && i<n && j>=0 && j<m;
}

void dfs(vector<vector<string>>&building ,int i,int j ,vector<vector<bool>> &visited){
    visited[i][j] = true;

    for(auto &dir : directions){
        int next_i = dir[0] + i;
        int next_j = dir[1] + j;

        if(isValid(next_i,next_j) && building[next_i][next_j]=="." && !visited[next_i][next_j]){
            dfs(building,next_i,next_j,visited);
        }
    }

}

int main(){
    cin>>n>>m;
    
    vector<vector<string>>building(n,vector<string>(m));
    

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            char c;
            cin>>c;

            building[i][j] = c;

        }
    }
    int rooms = 0;
    
    vector<vector<bool>> visited(n,vector<bool>(m,false));
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(building[i][j]=="." && !visited[i][j]){
                dfs(building,i,j,visited);
                rooms++;

            }
        }
    }
    cout<<rooms<<endl;

    return 0;
}