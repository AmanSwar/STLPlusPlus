#include "../include/dynamic_arr.h"

using namespace stlpp;

void init_test(){
  DynamicArray<int> int_da = {1,2,3,4};
  DynamicArray<float> float_da = {1.02 , 2 , 4.3}; 

  int_da.printElements();
  float_da.printElements();

}


void insertion_test(){
  DynamicArray<int> int_da = {1,2,3,4};
  
  int generalPosition = 3;
  int outOfBoundPosition = 10;
  int illegalPosition = -2;

  int genericValue = 69;

  int_da.insert(generalPosition, genericValue);
  int_da.insert(outOfBoundPosition, genericValue);
  int_da.insert(illegalPosition, genericValue);

  int_da.printElements();

}

void push_back_test(){

  DynamicArray<int> int_da = {1,2,3,4};
  
  int numOfElements = 100;

  for(int i = 0 ; i < numOfElements ; i++){
    int_da.pushBack(i);
  }
  int_da.printElements();
}

int main(){

  // init_test();
  // push_back_test();
  insertion_test();
}
