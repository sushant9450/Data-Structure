#include <bits/stdc++.h>
#include <queue>
using namespace std;


int main() {

/*** MAX HEAP CASE ****/
priority_queue<int>pq;
pq.push(6);
pq.push(10);
pq.push(5);

cout<<"Top one: "<<pq.top()<<endl;
cout<<endl;
while(!pq.empty())
{
cout<<"Top one: "<<pq.top()<<endl;
pq.pop();
}
cout<<endl;


/**MIN HEAP CASE */
priority_queue<int, vector<int>, greater<int>>Aq;
Aq.push(6);
Aq.push(10);
Aq.push(5);

cout<<"Top one: "<<Aq.top()<<endl;
cout<<endl;

while(!Aq.empty())
{
cout<<"Top one: "<<Aq.top()<<endl;
Aq.pop();
}


    return 0;
}