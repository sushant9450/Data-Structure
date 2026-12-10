//MAX HEAP

#include<bits/stdc++.h>
using namespace std;

/********************************* */
void heapInsertion(vector<int>&A,int n,int x)
{
    A.push_back(x);
    int i=n;
 while(i>0 && A[i]>A[(i-1)/2]){
        swap(A[i],A[(i-1)/2]);
        i=(i-2)/2;
    }
}

/**************** */
void MaxHeapify(vector<int>& A, int i, int n)
{
    while (2 * i + 1 < n)
    {
        int M = 2 * i + 1;
        if (M + 1 < n)
        {
            if (A[M + 1] > A[M])
                M = M + 1;
        }
        if (A[M] > A[i])
        {
            swap(A[M], A[i]);
            i = M;
        }
        else {
            break;
        }
    }
}

/******************** */
int heapdeletion(vector<int>&A,int n)
{
    int x=A[0];
    A[0]=A[n-1];
    A.pop_back();
    MaxHeapify(A,0,A.size());
    return x;
}

/******************************* */
void BuildMaxHeap(vector<int>& A)
{
    int n = A.size();
    for (int i = (n - 2) / 2; i >= 0; i--)
        MaxHeapify(A, i, n);
}

int main() {
    vector<int> A;
    int n;
    
    cout << "ENTER THE NUMBER OF ELEMENTS: " << endl; 
    cin >> n;
    
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        A.push_back(x);
    }
    
    BuildMaxHeap(A);
    
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << ", ";
    }

    cout<<endl;
     int x;
     cin>>x;
     heapInsertion(A,n,x);
    for(int i=0;i<n+1;i++){
        cout<<A[i]<<" ";
    }

    cout<<endl;
cout<<"Deleted element is: "<<heapdeletion(A,n);
cout<<endl;
for (int i = 0; i < n; i++)
    {
        cout << A[i] << ", ";
    }
    return 0;
}










//MIN HEAP
// #include<bits/stdc++.h>
// using namespace std;

// void heapInsertion(vector<int>A,int n,int x)
// {
//     A.push_back(x);
//     int i=n;
//  while(i>0 && A[i]<A[(i-1)/2]){  //
//         swap(A[i],A[(i-1)/2]);
//         i=(i-2)/2;
//     }
// }
// void MaxHeapify(vector<int>& A, int i, int n)
// {
//     while (2 * i + 1 < n)
//     {
//         int M = 2 * i + 1;
//         if (M + 1 > n)
//         {
//             if (A[M + 1] > A[M])
//                 M = M + 1;
//         }
//         if (A[M] < A[i])    //
//         {
//             swap(A[M], A[i]);
//             i = M;
//         }
//         else {
//             break;
//         }
//     }
// }

// void BuildMaxHeap(vector<int>& A)
// {
//     int n = A.size();
//     for (int i = (n - 2) / 2; i >= 0; i--)
//         MaxHeapify(A, i, n);
// }

// int main() {
//     vector<int> A;
//     int n;
    
//     cout << "ENTER THE NUMBER OF ELEMENTS: " << endl; 
//     cin >> n;
    
//     for (int i = 0; i < n; i++)
//     {
//         int x;
//         cin >> x;
//         A.push_back(x);
//     }
    
//     BuildMaxHeap(A);
    
//     for (int i = 0; i < n; i++)
//     {
//         cout << A[i] << ", ";
//     }

//     cout<<endl;
//      int x;
//      cin>>x;
//      heapInsertion(A,n,x);
//     for(int i=0;i<n+1;i++){
//         cout<<A[i]<<" ";
//     }
//     return 0;
// }
