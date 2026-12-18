#include<bits/stdc++.h>
using namespace std;

class solution1 {
public:
    void rotate(vector<int>& nums, int k) {
      int n=nums.size();
      int temp;
      while(k--){
        temp=nums[n-1];
        for(int i=n-1;i>0;i--){
          nums[i]=nums[i-1];
        }
        nums[0]=temp;
      }




        
    }
};

class better_solution{
  public:
    void rotate(vector<int>&nums,int k,string direction){
      int n=nums.size();
      k=k%n;
      vector <int> temp(n);
      transform(direction.begin(), direction.end(), direction.begin(),[](unsigned char c) { return std::tolower(c); });
      if(direction=="left"){
        for(int i=0;i<n;i++){
          temp[i]=nums[(i+k)%n];
        }
        nums=temp;
      }
      else{
      for(int i=0;i<n;i++){
        temp[(i+k)%n]=nums[i];
      }
      nums=temp;
    }
  }

};

class optimal_solution{
  public:
    void rotate(vector<int>&nums,int k,string direction){
      k=k%nums.size();
      if(direction=="left")
      {
        reverse(nums,0,k-1);
        reverse(nums,k,nums.size()-1);
        reverse(nums,0,nums.size()-1);

      }
      else{
        reverse(nums,0,nums.size()-1);
        reverse(nums,0,k-1);
        reverse(nums,k,nums.size()-1);


      }
    }
    void reverse(vector<int>&nums,int start,int end){
      while(start<end){
        swap(nums[start],nums[end]);
        start++;
        end--;
      }
    }

};


int main(){
  optimal_solution os;
  int n;
  cout<<"Enter the size of the array: ";
  cin>>n;
  vector<int> nums(n);
  cout<<"Enter the elements of the array: ";
  for(int i=0;i<n;i++){
    cin>>nums[i];
  }
  int k;
  cout<<"Enter the number of positions to rotate: ";
  cin>>k;
  string direction;
  cout<<"Enter the direction of rotation (left/right): ";
  cin>>direction; // Change to "left" for left rotation
  os.rotate(nums, k, direction);
  for(int i=0;i<nums.size();i++){
    cout<<nums[i]<<" ";
  }
  return 0;
}