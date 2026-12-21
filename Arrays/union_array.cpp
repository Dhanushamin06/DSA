#include<bits/stdc++.h>
using namespace std;

class union_brute_solution{
  public:
    vector<int> union_array(vector<int>& nums1, vector<int>& nums2){
      set<int> s;
      for(int num:nums1){
        s.insert(num);
      }
      for(int num:nums2){
        s.insert(num);
      }
      vector<int> ans(s.begin(),s.end());
      return ans;
    }

};

class union_optimal_solution{
  public:
    vector<int>union_array(vector<int> &nums1, vector<int> &nums2){
      vector<int>ans;
      int first=0;
      int second=0;
      int n=nums1.size();
      int m=nums2.size();

      while(first<n && second<m){
        if(nums1[first]<=nums2[second]){
          if(ans.empty() || nums1[first]!=ans.back()){
          ans.push_back(nums1[first++]);
        }
        else{
          first++;
        }
      }
      else{
        if(ans.empty() || nums2[second]!=ans.back()){
          ans.push_back(nums2[second++]);
        }
        else{
          second++;
        }

      }

      }
      while(first<n){
        if(ans.empty() || nums1[first]!=ans.back()){
          ans.push_back(nums1[first++]);
        }
        else{
          first++;
        }
      }
      while(second<m){
    if(ans.empty() || nums2[second]!=ans.back()){
          ans.push_back(nums2[second++]);
        }
        else{
          second++;
        }    
        
      }
      return ans;



    }

};
class intersection_optimal_solution{
  public:
    vector<int> intersection_array(vector<int> &nums1,vector<int> &nums2){
      vector<int> intersection;
      int n=nums1.size();
      int m=nums2.size();
      int left=0;
      int right=0;
      while(left<n && right<m){
        if(nums1[left]<nums2[right]){
          left++;
        }
        else if(nums1[left]>nums2[right]){
          right++;
        }
        else{
          if(intersection.empty() || intersection.back()!=nums1[left]){
            intersection.push_back(nums1[left++]);
          }
          else{
            left++;
          }
        }

      }
      return intersection;
      

    }

};

int main(){
  vector<int> nums1={1,1,2,3,4,5};
  vector<int> nums2={2,3,4,4,5,6,7};

  // ---- time the whole program ----
  auto program_start = chrono::high_resolution_clock::now();

  // ---- time only the union ----
  auto start = chrono::high_resolution_clock::now();
  union_brute_solution obj;
  vector<int> ans = obj.union_array(nums1, nums2);
  auto end = chrono::high_resolution_clock::now();

  auto union_time = chrono::duration_cast<chrono::microseconds>(end - start).count();

  for(auto num : ans){
    cout << num << " ";
  }
  cout << "\n";

  // ---- time only the intersection ----
  start = chrono::high_resolution_clock::now();
  intersection_optimal_solution obj1;
  vector<int> ans1 = obj1.intersection_array(nums1, nums2);
  end = chrono::high_resolution_clock::now();

  auto inter_time = chrono::duration_cast<chrono::microseconds>(end - start).count();

  for(auto num1 : ans1){
    cout << num1 << " ";
  }
  cout << "\n";

  auto program_end = chrono::high_resolution_clock::now();
  auto total_time = chrono::duration_cast<chrono::microseconds>(program_end - program_start).count();

  cout << "Union time:        " << union_time << " us\n";
  cout << "Intersection time: " << inter_time << " us\n";
  cout << "Total time:        " << total_time << " us\n";
}