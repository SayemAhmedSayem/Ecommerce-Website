#include <iostream>
using namespace std;

int main() {
  int sum = 7;
int count = 2;

double wrong = sum / count;
double right = static_cast<double>(sum) / count;

cout << wrong << "\n";
cout << right;

  return 0;
}
