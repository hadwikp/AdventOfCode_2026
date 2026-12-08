#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin>>s;
    string temp{"roygbv"};
    map<pair<char,char>,int> mpp;

    for(int i=0;i<6;i++)
    {
        mpp[{temp[i],temp[i]}]=6;
        for(int j=i+1;j<6;j++)
        {
            mpp[{temp[i],temp[j]}]=j-i;
            mpp[{temp[j],temp[i]}]=6-j+i;
        }
    }

    //part2
    string pref{"oygbvr"};

    sort(s.begin(),s.end(),[&](char a,char b)
    {
        return pref.find(a)>pref.find(b);
    });

    //

    char prev='r';
    int answer=0;
    for(auto x:s)
    {
        answer+=mpp[{prev,x}];
        prev=x;
    }
    cout<<answer<<'\n';
}