#include <iostream>
#include <vector>

int bElement(std::vector<int>arr);

int main() {
  std::vector<int>v = {1, 2, 3, 4, 5, 6, 7};
  std::cout << bElement(v);
  return 0;
}

int bElement(std::vector<int>arr) {
  int b = 0;
  for (int i = 0; i < arr.size(); i++) {
    if (arr[i] > b) b = arr[i];
  }
  return b;
}
