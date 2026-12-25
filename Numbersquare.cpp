#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number: ";
    cin>>n;
    for(int i=1;i<=2*n-1;i++)
    {
        for(int j=1;j<=2*n-1;j++)
        {
            int top=i;
            int left=j;
            int right=2*n-j;
            int bottom=2*n-i;
            int ans=n+1-min(min(top,bottom),min(left,right));
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}