#include <iostream>

int sum(std::vector<int>v);

int main() {
  std::vector<int>v = {2, 4, 6};
  std::cout << sum(v) << '\n';
}

int sum(std::vector<int>v) {
  if (v.empty()) {
    return 0;
  } else if (v.size() == 1) {
    return v.back();
  } else {
    int x = v.back();
    v.pop_back();
    return x + sum(v);
  }
}