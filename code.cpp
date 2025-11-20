#include<iostream>
#include<vector>
using namespace std;
 void checkEvenOdd(int n){
      if(n&1){
            cout<<"Odd"<<endl;
      }
      else{
            cout<<"Even"<<endl;
      }
 }
 void getithBit(int n, int i){
      int mask=(1<<i);
      int ans=n & mask;
      if(ans){
            cout<<"Bit is 1 "<<endl;
      } else {
            cout<<"Bit is 0"<<endl;
      }

 }
 void setithBit(int n, int i){
      int mask=(1<<i);
      int ans=n|mask;
      cout<<ans<<endl;
 }
 void clearithBit(int &n,int i){
      int mask=~(1<<i);
      n=n & mask;
      cout<<"Clear ith Bit "<<n<<endl;
 }
 void updateithBit(int n, int i, int target){
      clearithBit(n,i);
      int mask=(target<<i);
      n=n|mask;
      cout<<"Updateith "<<n<<endl;
 }
 void clearlastBit(int n,int i){
      int mask=(-1<<i);
      n=n & mask;
      cout<<n<<endl;
 }
 bool checkpower2(int n){
      int count=0;
      while(n!=0){
            int last=n&1;
            if(last){
                  count++;
            }
            n=n>>1;
      }
      if(count==1){
            return true;
      } else{
            return false;
      }
 }
 void fastcheckpower(int n){
      if(n & (n-1)){
            cout<<"Not Power of two "<<endl;
      } else{
            cout<<" power of two"<<endl;
      }
 }
 int fastcountBit(int n){
      int count=0;
      while(n!=0){
            count++;
            n=(n & (n-1));

      }
      return count;
 }
 void clearBitinrange(int n,int i, int j){
      int a=(-1<<(i+1));
      int b=~(-1<<j);
      int mask=a|b;
      n=n&mask;
      cout<<n<<endl;
 }

 void substring(string s){
      int n=s.size();
      vector<string>ans;
      for(int num=0; num<(1<<n); num++){
            string temp="";
            for(int i=0; i<n; i++){
                  int mask=(1<<i);
                  if(num & mask){
                        temp.push_back(s[i]);
                  }
            }
            ans.push_back(temp);
      }
      for(auto it : ans){
            cout<<it<<endl;
      }
 }
int main(){
      // cout<<"Enter the value of n : ";
      // int n;
      // cin>>n;
      // checkEvenOdd(n);
      // getithBit(n,2);
      // setithBit(n,2);
      // clearithBit(n,3);
      // updateithBit(n,2,1);
      // clearlastBit(n,3);
      // if(checkpower2(n)){
      //       cout<<"Yes it is a power of two "<<endl;
      // } else{
      //       cout<<"Not"<<endl;
      // }
      // fastcheckpower(n);
      // clearBitinrange(n,2,1);
      string s="abc";
      substring(s);
}