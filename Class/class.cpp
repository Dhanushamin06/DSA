#include <iostream>
#include <string>
using namespace std;

class Solution {
    private:
      string name;
      int age;
    public:
      void print(string name, int age) {
        cout << "name: " << name << endl;
        cout << "age: " << age << endl;     
      }
};   

int main() {
    Solution s;
    string name;
    int age;
    cin >> name >> age;
    s.print(name, age);
    return 0; 
}