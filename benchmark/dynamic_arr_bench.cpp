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
  std::cout << "Elapsed time: " << elapsed_ms.count() << " ms\n";
}

void init_bench_vector(){
  auto start = std::chrono::high_resolution_clock::now();
  for(int i = 0 ; i < 1000 ; i++){
    std::vector<int> int_da = {i , i+1 , i+2 , i+3 , i+4};
  }
  auto end = std::chrono::high_resolution_clock::now();
  std::chrono::duration<double, std::milli> elapsed_ms = end - start;
  std::cout << "Elapsed time: " << elapsed_ms.count() << " ms\n";
}

int main(){

  init_bench_da();
  init_bench_vector();
}