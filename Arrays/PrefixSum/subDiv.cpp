// Ques. Link : https://cses.fi/problemset/task/1662/

#include<iostream>
#include<unordered_map>
#include<vector>

using namespace std;

int main(){
    long long n;
    cin>>n;

    vector<long long> a(n);

    for(long long i=0; i<n; i++){
        cin>>a[i];
    }

    unordered_map<long long,long long> remCount; // <remainder,index>
    remCount[0] = 1;
    long long sum = 0 ;
    long long count = 0;

    for(int i=0; i<n; i++){
        
        sum+=a[i];

        long long rem = sum%n;
        
        if(rem < 0){
            rem+=n; // Normalisation rem = [0,n-1]
        }
       

        if(remCount.find(rem)!=remCount.end()){
            count+=remCount[rem];
        }

        remCount[rem]++;
    }

    cout<<count<<endl;

    return 0;
}