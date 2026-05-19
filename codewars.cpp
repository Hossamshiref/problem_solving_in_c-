#include <iostream>
#include <vector>
using namespace std;
int sum(const vector<int> &nums) {
  int answer=0;
  for(auto i:nums)
{
    answer+=i;
}
    return answer;
}
int main()
{
    cout <<sum({10,29,7});
    return 0;
}