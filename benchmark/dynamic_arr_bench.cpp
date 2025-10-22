#include "../include/dynamic_arr.h"

#include <vector>

#include <chrono>

using namespace stlpp;

void init_bench_da(){
  auto start = std::chrono::high_resolution_clock::now();
  for(int i = 0 ; i < 1000 ; i++){
    DynamicArray<int> int_da = {i , i+1 , i+2 , i+3 , i+4};
  }
  auto end = std::chrono::high_resolution_clock::now();
  std::chrono::duration<double, std::milli> elapsed_ms = end - start;
  std::cout << "Elapsed time (DynamicArray): " << elapsed_ms.count() << " ms\n";
}

void init_bench_vector(){
  auto start = std::chrono::high_resolution_clock::now();
  for(int i = 0 ; i < 1000 ; i++){
    std::vector<int> int_da = {i , i+1 , i+2 , i+3 , i+4};
  }
  auto end = std::chrono::high_resolution_clock::now();
  std::chrono::duration<double, std::milli> elapsed_ms = end - start;
  std::cout << "Elapsed time (Vector): " << elapsed_ms.count() << " ms\n";
}


void push_element_da(){
  DynamicArray<int> int_da = {1,2,3,4};

  auto start = std::chrono::high_resolution_clock::now();
  for(int i = 0; i < 1000 ; i++ ){
    int_da.pushBack(i*i);
  }

  auto end = std::chrono::high_resolution_clock::now();
  std::chrono::duration<double, std::milli> elapsed_ms = end - start;
  std::cout << "Push benchmark - Elapsed time (DynamicArray): " << elapsed_ms.count() << " ms\n";

}


void push_element_vector(){
  std::vector<int> int_vector = {1,2,3,4};

  auto start = std::chrono::high_resolution_clock::now();
  for(int i = 0; i < 1000 ; i++ ){
    int_vector.emplace_back(i*i);
  }

  auto end = std::chrono::high_resolution_clock::now();
  std::chrono::duration<double, std::milli> elapsed_ms = end - start;
  std::cout << "Push benchmark - Elapsed time (Vector): " << elapsed_ms.count() << " ms\n";

}


int main(){

  // init_bench_da();
  // init_bench_vector();

  push_element_da();
  push_element_vector();
}