#include <iostream>
#include <string>
#include <vector>
//09.04.2025
std::string no_space(const std::string& x)
{
  std::vector<char> space = {' '};
  std::vector<char> result;

  for (int i = 0; i < x.size(); i++) {
    bool is_space = false;

    for (int j = 0; j < space.size(); j++) {
      if (x[i] == space[j]) {
        is_space = true;
        break;
      }
    }

    if (!is_space) {
      result.push_back(x[i]);
    }
  }

  // Convert vector<char> back to string
  std::string final_result(result.begin(), result.end());
  return final_result;
}
