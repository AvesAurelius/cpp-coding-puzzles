#include <vector>
//09.04.2025
using namespace std; 

int findSmallest(vector <int> list)
{
  
  int i;
  int smallest = list[0];
  
  for (i = 1; i < list.size(); i++) {
    
    if (list[i] < smallest) {
      smallest = list[i];
    }
  }
  
  return smallest;
  
}
