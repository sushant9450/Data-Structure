#include <bits/stdc++.h>
using namespace std;  

class Node{     //O(n)-->timecomplexity  
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){  //constructor
        this->data=data;
        left=right=NULL;
    }
};

static int idx=-1;  // ek index le leye travel ke leye

Node*builTree(vector<int>nodes){
    idx++;
    if(idx >= nodes.size() || nodes[idx] == -1){    // (nodes[idx] == -1)phele bs ye line thi par jisme answer 5 aya wo run nhi kr rha tha
        return NULL;
    }

    Node* currnode=new Node(nodes[idx]);  //1
    currnode->left=builTree(nodes);   //left-subtree
    currnode->right=builTree(nodes);   //rigth-subtree
    return currnode;

};


//Height
int height(Node* roots){  //0(n)
    if(roots==NULL)
    {
        return 0;
    }

    int leftHT=height(roots->left);
    int rightHT=height(roots->right);

    int currHT=max(leftHT,rightHT)+1;
    return currHT;
}

  
/********APPROACH -->1 */
/**********DIAMETER*********/
int diam1(Node* root)  // O(n^2)  kuuki har bar hm currdiam ko call kr rha hai n time krnege to n^2 hi hoga 
{
    if(root==NULL){
        return 0;
    }
    int currdiam=height(root->left)+height(root->right)+1;  //O(n)
    int leftDiam=diam1(root->left);
    int rightDiam=diam1(root->right);

    return max((currdiam),max(leftDiam,rightDiam));
}

/********APPROACH -->1 *****/
//pair(diameter, height)
pair<int ,int>diam2(Node* root)   //n*O(1)==O(n)
{
    if(root==NULL){          //1
        return make_pair(0,0);
    }

    pair<int ,int> leftInfo=diam2(root->left);   //LD,LH      //1
    pair<int ,int> rightInfo=diam2(root->right);   //RD,RH    //1
    int currdiam = leftInfo.second + rightInfo.second+1;   // LH+RH+1     //1
    int finaldiam= max(currdiam,max(leftInfo.first,rightInfo.first));  // max(diam,max(LD,RD))      //1
    int finalHight=max(leftInfo.second, rightInfo.second)+1;     //1
    return make_pair(finaldiam,finalHight);    //1
}


int main(){
    vector<int>nodes={1,2,4,-1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
   Node* root = builTree(nodes);
   cout<<"diameter = "<<diam1(root)<<endl;

   cout<<"diameter = "<<diam2(root).first<<endl;  //it give diameter;
   cout<<"height = "<<diam2(root).second<<endl;   // it give height
    return 0;
}