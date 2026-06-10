#include <iostream>
#include <vector>

int numberOfElements(std::vector<int>arr);

int main() {
  std::vector<int>v = {1, 2, 3, 4, 5, 6, 7};
  std::cout << numberOfElements(v);
  return 0;
}

int numberOfElements(std::vector<int>arr) {
  if (arr.empty()) return 0;
  else {
    arr.pop_back();
    return 1 + numberOfElements(arr);
  }
}
