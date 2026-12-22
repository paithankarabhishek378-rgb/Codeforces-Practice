#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    a=max(a,b);
    a=6-a+1;
    string c[]={"","1/6","1/3","1/2","2/3","5/6","1/1"};
    cout<<c[a];
    return 0;
}