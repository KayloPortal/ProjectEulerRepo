#include <iostream>
#include <math.h>

using namespace std;

int main(){
  long long sum = 0;
  for (long long i = 1; i <= 550000; i++){
    long long sq = pow(i, 2);
    if (sq % 2 == 1){
      sum += sq;
    }
  }
  cout << sum;
  return 0;
}