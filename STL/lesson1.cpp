#include<bits/stdc++.h>
using namespace std;
int main()
{
    pair<int,int> p1=make_pair(23,54);
    pair<int,string> p2=make_pair(23,"hello");
    //cout<<p1<<endl;

    cout << p1.first<<endl;
    cout<< p1.second << endl;

    cout <<p2.first<<endl;
    cout<< p2.second << endl;
    pair<string,int> p3=make_pair("hello",23);
    cout <<p3.first<<endl;
    cout<< p3.second << endl;
    pair<string,int>marks[10];
    marks[0]=make_pair("hello",23);
    marks[1]=make_pair("hello",24); 
    marks[2]=make_pair("hello",25);
    marks[3]=make_pair("hello",26);
    swap(marks[0],marks[1]);
    for(int i=0;i<4;i++)
    {
        cout<<marks[i].first<<" "<<marks[i].second<<endl;
    }
    return 0;
}
//create a vector of pair to store 5 record of student with their marks print 