#include<bits/stdc++.h>
using namespace std;


class pascal_triangle{
    public:

       vector<vector<int>> trinagle(int numrows){
        vector<vector<int>> trile;

        for(int i=0;i<numrows;i++){
            vector<int> row(i+1,1);
            for(int j=1;j<i;j++){
                row[j]=trile[i-1][j-1]+trile[i-1][j];
            }
            trile.emplace_back(row);
        }
        return trile;
      }
};


int main(){
    pascal_triangle tri;
    int numrows;
    cout<<"enter the number of rows";
    cin>>numrows;
    vector<vector<int>> result = tri.trinagle(numrows);
     for (int i = 0; i < numrows; i++) {
        // Print leading spaces for alignment
        for (int space = 0; space < numrows - i - 1; space++) {
            std::cout << "  ";
        }
        
        // Print the actual elements of the vector row
        for (int j = 0; j <= i; j++) {
            std::cout << result[i][j] << "   ";
        }
        std::cout << "\n";
    }

    return 0;
    
    
}
