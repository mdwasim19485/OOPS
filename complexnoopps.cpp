class complex{
    public:
    int real;
    int img;
    complex();
    complex(int,int);
    void display();
    void operator+(const complex & obj){
        this->real+=obj.real;
        this->img+=obj.img;
    }
};
complex::complex(){
    real=0;
    img=0;
}
complex::complex(int r,int i){
    real=r;
    img=i;
}
void complex::display(){
    char ch;
    if(img>=0){
        ch='+';
    } else ch='-';
    cout<<real<<ch<<img<<"i"<<endl;
}
int main(){
    // Animal *animal=new Cat();
    // sound(animal);
    complex c1(2,3);
    complex c2(4,5);
    c1+c2;
    c1.display();
}
/*
class complex{
  public:
  int real;
  int img;
  complex();
  complex(int,int);
  void display();
  void operator+(const complex &obj){
    this->real+=obj.real;
    this->img+=obj.img;
  }
  void operator*(const complex &obj){
    this->real*=obj.real;
    this->img*=obj.img;
  }
};
complex::complex(){
  real=0; 
  img=0;
}
complex::complex(int r,int i){
  real=r;
  img=i;
}
void complex::display(){
  char ch;
  if(img>=0){
    ch='+';
  } else ch='-';
  cout<<real<<ch<<abs(img)<<"i"<<endl;
}
class Box{
  int length;
  int height;
  int breadth;
  public:
  Box(int l, int b,int h){
    length=l;
    breadth=b;
    height=h;
  }
  int volume(){
    return length*breadth*height;
  }
  friend  class volume;
};
class volume{
  public:
  Box bu(int l,int b,int h){
    return Box(l,b,h);
  }
};
int main(){
  // complex c1(-4,-4);
  // complex c2(-2,-3);
  // c1*c2;
  // c1.display();
  volume v;
  Box b=v.bu(2,3,4);
  cout<<b.volume()<<endl;
}
*/