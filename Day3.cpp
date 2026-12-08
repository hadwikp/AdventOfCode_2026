#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<string> arr;
    string s;
    while(cin>>s)
    {
        arr.push_back(s);
    }

    int n=arr.size();
    int answer=0;

    // part 1
    // for(int i=0;i<n;i++)
    // {
    //     for(int j=0;j<n;j++)
    //     {
    //         if(arr[i][j]!='#') continue;
    //         for(int size=2;size<=n;size++)
    //         {
    //             int nx=i+size-1;
    //             int ny=j+size-1;
    //             if(nx>=n||ny>=n) continue;

    //             if(arr[i][ny]=='#' && arr[nx][j]=='#' && arr[nx][ny]=='#') answer++;
    //         }
    //     }
    // }


    //part 2

    for(int r=0;r<n;r++)
    {
        for(int c=0;c<n;c++)
        {
            if(arr[r][c]!='#') continue;

            for(int dr=0;r+dr<n;dr++)
            {
                for(int dc=1;c+dc<n;dc++)
                {
                    // r,c
                    // r+dr, c+dc
                    // r+dc, c-dr
                    // r+dr+dc,  c+dc-dr

                    if(r+dr+dc>=n || c-dr<0) continue;

                    if(arr[r+dr][c+dc]=='#' && arr[r+dc][c-dr]=='#' && arr[r+dr+dc][c+dc-dr]=='#') answer++;
                }
            }
        }
    }

    cout<<answer<<"\n";

}