#include "../include/dynamic_arr.h"
#include <cstdint>

using namespace stlpp;

void init_test(){
  DynamicArray<int> int_da = {1,2,3,4};
  DynamicArray<float> float_da = {1.02 , 2 , 4.3}; 

  int_da.printElements();
  float_da.printElements();

}


void insertion_test_1(){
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

void insertion_test_2(){ 
  DynamicArray<int> int_da = {1,2,3,4,5,6};
  int32_t arraySize = int_da.getSize();

  for(int i =0  ; i < 100 ; i++){
    int currentPosition = i % (arraySize-1);
    int_da.insert(currentPosition, i * i);
  }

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


// void pop_back_test(){
  
//   DynamicArray<int> int_da = {1,2,3,4};
//   int element = int_da.popBack();

// }

void push_front_test(){
  DynamicArray<int> int_da = {1,2,3,4};
  for(int i= 0 ; i < 10 ; i++){

    int_da.pushFront(i);
  } 
  int_da.printElements();
}

void info_test(){
  DynamicArray<int> int_da = {1,2,3,4 , 5 , 6};
  std::cout << int_da.getSize() << std::endl;
  std::cout << int_da.getCapacity();
}


int main(){

  // init_test();
  // push_back_test();
  // insertion_test();
  // info_test();
  // insertion_test_2();

  push_front_test();
}
