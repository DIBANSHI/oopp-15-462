#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> num={10,20,30,40,50};
    vector<int>::iterator it;
    it= num.begin();
    //it= num.begin()+1;

   // cout<<*it<<endl;
//cout<<*(it+1)<<endl;f
// cout<<*(it-1)<<endl;
    //cout<<*(it+2)<<endl;
    for(;;it++)
    {
        if(it !=num.end())
        {
            cout<<*it<<endl;
        }
        
    }
    cout<<endl;

return 0;
}
