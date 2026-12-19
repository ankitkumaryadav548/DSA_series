// #include<iostream>
// using namespace std;
// int fibo(int n){
//     if(n<=1) return n;
//     return fibo(n-1)+fibo(n-2);
// }
// int main(){
//     int n ;
//     // int arr[] = {0,1,1,2,3,5,8,13,21};
//     cout << "Enter n: ";
//     cin >> n;
//     cout <<  fibo(n);
// }

// this is simple recusrion 
// then we have to do memoization
// then tabulation 
// then reduce space complexity  => otiple solution 


// memoization
// #include<iostream>
// #include<vector>
// using namespace std;
// int fibo(int n , vector<int>&ans){
//     if(n<=1) return n;
//     if(ans[n] != -1) return ans[n];  //2 => reuse

//     return ans[n]  = fibo(n-1 , ans)+fibo(n-2 , ans);  // 3  => store 
   
// }
// int main(){
//     int n ;
//     // int arr[] = {0,1,1,2,3,5,8,13,21};
//     cout << "Enter n: ";
//     cin >> n;
//     vector<int>ans(n+1 , -1);  // 1 => take a array/vector
//     cout <<  fibo(n , ans);
// }

//tabulation 

// #include<iostream>
// #include<vector>
// using namespace std;
// int fibo(int n , vector<int>&ans){
//    if(n <= 0) return n;
//    ans[0] = 0;
//    ans[1] = 1;
//    for(int i=2;i<=n;i++){
//       ans[i] = ans[i-1]+ans[i-2];  // 3  => store 
//    }
//    return ans[n];
    
// }
// int main(){
//     int n ;
//     // int arr[] = {0,1,1,2,3,5,8,13,21};
//     cout << "Enter n: ";
//     cin >> n;
//     vector<int>ans(n+1 , -1);  // 1 => take a array/vector
//     cout <<  fibo(n , ans);
// }

//optimization of code 

#include<iostream>
#include<vector>
using namespace std;
int fibo(int n , vector<int>&ans){
    int prev2 = 0;
    int prev1 = 1;
   for(int i=2;i<=n;i++){
      int curr = prev1+prev2;
      prev2 = prev1 ;
      prev1 = curr ;
   }
   return prev1;
    
}
int main(){
    int n ;
    // int arr[] = {0,1,1,2,3,5,8,13,21};
    cout << "Enter n: ";
    cin >> n;
    vector<int>ans(n+1 , -1);  // 1 => take a array/vector
    cout <<  fibo(n , ans);
}


//pseudocode



#include <bits/stdc++.h>
using namespace std;

int parent[100];

int find(int x) {
    if (parent[x] == x) {
        return x;
    }

    return parent[x] = find(parent[x]);
}

void Union(int a, int b) {
    int p1 = find(a);
    int p2 = find(b);

    parent[p1] = p2;
}

int main() {

    int V = 4;
    int E = 5;

    vector<vector<int>> edges = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}
    };

    // Initialize parent
    for (int i = 0; i < V; i++) {
        parent[i] = i;
    }

    // Sort edges by weight
    sort(edges.begin(), edges.end(),
         [](vector<int> a, vector<int> b) {
             return a[2] < b[2];
         });

    int cost = 0;
    int count = 0;

    for (auto edge : edges) {

        int u = edge[0];
        int v = edge[1];
        int wt = edge[2];

        int p1 = find(u);
        int p2 = find(v);

        // Check cycle
        if (p1 != p2) {

            Union(p1, p2);

            cost += wt;
            count++;

            cout << u << " - " << v
                 << " : " << wt << endl;
        }

        if (count == V - 1) {
            break;
        }
    }

    cout << "Minimum Cost: " << cost;

    return 0;
}