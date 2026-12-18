#include<bits/stdc++.h>
using namespace std;

class container_with_most_water{
  public:
    int maxArea(vector<int>&height){
      int n=height.size();
      int left=0;
      int right=n-1;
      int max_area=0;
      int min_height;
      while(left<right){
         min_height=min(height[left],height[right]);
         max_area=max(max_area,(right-left)*min_height);
         if(height[left]<height[right]) left++;
         else right--;
      }
      return max_area;
    }
};

int main(){
  container_with_most_water obj;
  vector<int> height={1,8,6,2,5,4,8,3,7};
  cout<<obj.maxArea(height);
  return 0;
}