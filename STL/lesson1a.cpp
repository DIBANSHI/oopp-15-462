#include<bits/stdc++.h>
using namespace std;
void printV(vector<int>v)
{
    cout<<v.size()<<"SIZE"<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" , ";
    }
    cout<<endl;
}
int main()
{
    vector<int>v1(5);
    for(int i=0;i<5;i++)
    {
        v1[i]=i+1;
    }
    printV(v1);
     

}