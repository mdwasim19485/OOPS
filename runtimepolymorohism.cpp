#include<iostream>
#include<string.h>
using namespace std;
class Animal{
  public :
 virtual void sound(){
    cout<<"Animal making sound"<<endl;
  }
 virtual ~Animal(){
    cout<<"Animal dtor"<<endl;
  }
};
class Dog : public Animal {
  public :
  void sound() override{
    cout<<"Dog is barking"<<endl;
  }
  ~Dog(){
    cout<<"Dog dtor"<<endl;
  }
};
class Cat : public Animal {
  public :
  void sound()override{
    cout<<"Cat is meowing"<<endl;
  }
};
class Parrot : public Animal{
  public:
  void sound()override{
    cout<<"Parrot is mimicry"<<endl;
  }
};
 void sound(Animal *animal){
  animal->sound();   //polymorphism occur at this point
 }
int main(){
Animal *animal=new Dog();
sound(animal);
delete animal;

}