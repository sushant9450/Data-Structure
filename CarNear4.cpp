#include <bits/stdc++.h>
using namespace std;

class Car{

public:
    int idx;   // idx nhi rha ga to hamare pass koi data hi nhi bache ga
    int distSq;
 
    Car(int idx,int distSq)
    {
    this->idx=idx;
    this->distSq=distSq;
    }
    bool operator <(const Car &obj)const{
        return this->distSq > obj.distSq ;
    
    }

};
void nearbyCars(vector<pair<int,int>>pos,int K)
{
        vector<Car>cars;

    for(int i=0;i<pos.size();i++)     //O(N)
    {
        int distSq=pos[i].first*pos[i].first + pos[i].second*pos[i].second;
          cars.push_back(Car(i,distSq));
    }
    priority_queue<Car>pq(cars.begin(),cars.end());  //O(n) // iski jagar ek for lop laga ke vector cars ki value ko pq me copy kar sakte hai lekin usme time jade lage ga

    for(int i=0;i<K;i++)  //O(K*logn +n)
    {
        cout<<"Car"<<pq.top().idx<<endl;
        pq.pop();  //O(logn)
    }
};
int main() {
vector<pair<int,int>>pos;
pos.push_back(make_pair(3,3));
pos.push_back(make_pair(5,-1));
pos.push_back(make_pair(-2,4));
    
int K=2;  //C0,C2 aye ga kuki origin whi dono nearest hai


nearbyCars(pos,K);

    return 0;
}