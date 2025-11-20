#include<iostream>
using namespace std;
class University{
  public:
  virtual void introduce()=0;
};
class BEU : public University {
  public:
  void introduce()override{
  cout<<"h";
  }
};
int main(){
  BEU b;
  b.introduce();
}