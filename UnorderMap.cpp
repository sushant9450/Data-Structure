#include <bits/stdc++.h>
using namespace std;

int main() {
 unordered_map<string,int>m;
 m["India"]=150;
 m["China"]=10;
 m["US"]=110;
 m["UK"]=120;


 m["US"]=135;
 for(pair<string,int>Country:m)
 {
    cout<<Country.first <<","<< Country.second<<endl;
 }
 
cout<<"--------"<<endl;
 if(m.count("India"))
 {
   cout<<"Country Exist"<<endl;
 }
 else{
    cout<<"Not Exist"<<endl;
 }

 cout<<"---------"<<endl;

 m.erase("UK");


 cout<<"--------"<<endl;
 if(m.count("UK"))
 {
   cout<<"Country Exist"<<endl;
 }
 else{
    cout<<"Not Exist"<<endl;
 }


    return 0;
}