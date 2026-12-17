// #include <bits/stdc++.h>
// #include<queue>
// using namespace std;

// int main() {
//  priority_queue<int>pq;  //defalut mac heap
//  pq.push(100);
//  pq.push(70);
//  pq.push(60);
//  pq.push(30);
//  pq.push(90);
//  pq.push(40);
//  pq.push(200);
//  pq.push(120);
//  pq.push(10);


// //  cout<<"__________"<<endl;
//  while(!pq.empty())
// {
//     cout<<pq.top()<<", ";
//     pq.pop();
// }
//     return 0;
// }




//Ascending order
#include <bits/stdc++.h>
#include<queue>
using namespace std;

int main() {
 priority_queue<int,vector<int>,greater<int>>pq;  //defalut mac heap
 pq.push(100);
 pq.push(70);
 pq.push(60);
 pq.push(30);
 pq.push(90);
 pq.push(40);
 pq.push(200);
 pq.push(120);
 pq.push(10);


  while(!pq.empty())
{
    cout<<pq.top()<<", ";
    pq.pop();
}
    return 0;
}
