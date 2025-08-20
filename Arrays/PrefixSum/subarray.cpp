// Ques. Link : https://cses.fi/problemset/task/1660

#include<iostream>
#include<unordered_map>
#include<vector>

using namespace std;

int main(){
    int n; //size of arr = n , target = x
    long long x;
    cin>>n>>x;
    
    vector<long long> a(n);

    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    unordered_map<long long,int> freqMap;
    freqMap[0] = 1; // if sum - x = 0 , there is only 1 subarray with sum k

    long long sum = 0;
    int count = 0; 

    for(int i=0; i<n; i++){
        sum+=a[i];

        long long rem = sum - x;

        if(freqMap.find(rem)!=freqMap.end()){
            count+=freqMap[rem];
        }

        freqMap[sum]++;
    }

    cout<<count<<"\n";


    return 0;
}