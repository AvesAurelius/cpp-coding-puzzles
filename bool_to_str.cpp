#include <string>
using namespace std;

//Dato: 21.05.2025
std::string boolean_to_string(bool b){  
  string tmp;
  
  if (b == 1) {
    tmp = "true";
  }
  
  else {
    tmp = "false";
  }
  
  return tmp;
}
