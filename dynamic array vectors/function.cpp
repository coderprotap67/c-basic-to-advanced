// vector function
#include <iostream>
#include <vector>

using namespace std;

int main (){
    vector<int> vc = {1,2,3,4,5};
    cout << "size =" <<vc.size() << endl; // vector er modde taka array er size print kore
        vc.push_back(39);
        vc.push_back(40);
        vc.push_back(41);
 cout << " after push back size" << vc.size() << endl; // vector er modde taka array er modde taka laste dik e value add kore

 vc.pop_back();
 cout << " after pop back size" << vc.size() << endl; // vector er modde taka array er modde taka laste dik e value remove kore
  cout << vc.front() << endl; // vector er modde taka array er first element print kore
  cout << vc.back() << endl; // vector er modde taka array er last element print kore
  cout << vc.at(2) << endl; // vector er modde taka array er index 2 er value print kore

    return 0;
}