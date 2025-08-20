// Link to the Question (Copy this in browser) : https://cses.fi/alon/task/1666/
// Concepts Used : DSU , UNION-FIND , Connected Components

#include<iostream>
#include<vector>
#include<unordered_set>

using namespace std;
vector<int> parent;
vector<int> rank_dsu;

int find(int x){
    if(parent[x]==x){
        return x;
    }
    return parent[x] = find(parent[x]);
}

void UNION(int x, int y){
    int x_parent = find(x);
    int y_parent = find(y);

    if(x_parent!=y_parent){
        if(rank_dsu[x_parent] > rank_dsu[y_parent]){
            parent[y_parent] = x_parent;
        }else if(rank_dsu[x_parent] < rank_dsu[y_parent]){
            parent[x_parent] = y_parent;
        }else{
            parent[y_parent]=x_parent;
            rank_dsu[x_parent]++;
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m;


    parent.resize(n+1);
    for(int i=1; i<=n; i++){
        parent[i] = i;
    }

    rank_dsu.resize(n+1,0);

    for(int i=0; i<m; i++){
        int a,b;
        cin>>a>>b;

        UNION(a,b);
    }

    unordered_set<int> leaders;
    
    for(int i=1; i<=n; i++){
        leaders.insert(find(i));
    }
    if(leaders.size()==1){
        cout<<"0"<<endl; 
        return 0;
    }

    vector<int>comps(leaders.begin(),leaders.end());
    
    int minRoads = comps.size()-1;
    cout<<minRoads<<endl;
    for(int i=1; i<comps.size(); i++){
        cout<<comps[i-1]<<" "<<comps[i]<<endl;
    }

    return 0;
}