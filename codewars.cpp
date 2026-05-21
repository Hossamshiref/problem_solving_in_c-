#include <iostream>
#include <array>
using namespace std;
int points( array<string, 10> games) 
{
int point=0;
  for(auto i:games)
    {
    i[0]>i[2]?point+=3:i[0]==i[2]?point+=1:point+=0;
  }
  return point;
}
int main()
{
    cout <<points({"1:0","2:0","3:0","4:0","2:1","1:3","1:4","2:3","2:2","3:4"});
    return 0;
}