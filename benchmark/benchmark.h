/*
Things that it should do 
- show time
- show FLOPS
- beutifull logging
*/
#pragma once

#include <chrono>
#include <iostream>

namespace stlpp{

class Benchmark{

private:
  std::chrono::time_point<std::chrono::high_resolution_clock> m_startTime;
  std::string m_functionName;
  
  void startTimer(){
    m_startTime = std::chrono::high_resolution_clock::now();
    
  }

  void stopTimer(){
    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::milli> elapsed_ms = end - m_startTime;
    std::cout << m_functionName << " Elapsed time : " << elapsed_ms.count() << " ms\n";
  }

public:
  Benchmark(std::string functionName) : m_functionName(functionName)
  {
    startTimer();
  }

  ~Benchmark(){
    stopTimer();
  }
};
}