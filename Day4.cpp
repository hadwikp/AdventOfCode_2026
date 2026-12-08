#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s,tt;
    int answer=0;
    while(cin>>tt)
    {
        s+=tt;
    }

    int n=s.size();
    for(int len=1;len<=n;len++)
    {
        int flag=1;
        for(int i=0;i<len;i++)
        {
            char required='?';
            for(int j=i;j<n;j+=len)
            {
                if(s[j]=='?') continue;
                if(required=='?') required=s[j];
                else if(required!=s[j])
                {
                    flag=0;
                    break;
                }
            }
            if(!flag) break;
        }

        if(flag) {answer+=len;break;}
    }

    cout<<answer<<"\n";

}