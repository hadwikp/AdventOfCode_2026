#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    map<int,int> mpp;
    while((cin>>n))
    {
        mpp[n]++;
    }

    using T=pair<int,int>;
    vector<pair<int,int>> arr;
    for(auto& [x,y]:mpp) arr.push_back({x,y});
    sort(arr.begin(),arr.end(),[&](const T& a,const T& b)
    {
        return a.second>b.second;
    });

    cout<<arr[0].first*arr[1].first*arr[2].first<<"\n";
}