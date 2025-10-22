#pragma once

#include <iostream>
#include <cstdint>
#include <cstring>
#include <initializer_list>
#include <memory>

#include "logging.h"

// #define DEBUG 


namespace stlpp{

template <typename Dtype>
class DynamicArray{

  private:
  // Dtype* m_buffer;
  std::unique_ptr<Dtype []> m_buffer;
  int32_t m_size;
  int32_t m_capacity = 10; // capacity

public:
  DynamicArray();
  DynamicArray(std::initializer_list<Dtype> init_values);

  ~DynamicArray();

  void pushBack(Dtype value);

  Dtype popBack();

  void pushFront(Dtype value);
  
  Dtype popFront();
  
  void insert(int position , Dtype value);

  void remove(int position);

  void printElements();

  int32_t getSize();

  int32_t getCapacity();

};


template<typename Dtype>
DynamicArray<Dtype>::DynamicArray(){
  m_buffer = std::make_unique<Dtype[]>(m_capacity);
}

template<typename Dtype>
DynamicArray<Dtype>::DynamicArray(std::initializer_list<Dtype> init_values)
  : m_size(init_values.size()),
  m_capacity(init_values.size() * 2)
{
  #ifdef DEBUG 
  std::cout << "capacity : " << m_capacity << "\nsize : " << m_size << "\n"; 
  NEWLINE;
  #endif
  
  m_buffer = std::make_unique<Dtype[]>(m_capacity);

  std::copy(init_values.begin() , init_values.end() , m_buffer.get());
}

template<typename Dtype>
DynamicArray<Dtype>::~DynamicArray(){
  // delete [] m_buffer;
}

template<typename Dtype>
void DynamicArray<Dtype>::printElements(){
  std::cout << "Printing Array : ";
  for(int iter = 0 ; iter < m_size ; iter++){
    std::cout << m_buffer[iter] << " ";
  
  }
  printf("\n");
}

template <typename Dtype>
void DynamicArray<Dtype>::pushBack(Dtype value){
  /*
  Case1 -> buffer has enough memory to store -> simply buffer[size] = value & size ++
  Case2 -> buffer has not memory -> cap *= 2 & allocate new buffer & buffer[size] = value & size++ 
  Condition to check case -> if (cap <= size);
  */

  if(m_capacity <= m_size){
    m_capacity *= 2;
    
    #ifdef DEBUG
    std::cout << "Allocating new memory slab of size : " << m_capacity << "\n";
    #endif

    
    std::unique_ptr<Dtype[]> new_buffer = std::make_unique<Dtype[]>(m_capacity);
    std::copy(m_buffer.get() , m_buffer.get() + m_size , new_buffer.get());
    

    m_buffer = std::move(new_buffer);
  }

  m_buffer[m_size] = value;
  m_size += 1;
  
}

template <typename Dtype>
void DynamicArray<Dtype>::pushFront(Dtype value){
  /*
  Case1 -> if size >= capacity -> cap *= 2 -> allocate new arr
  Case2 -> normal case
  */

  m_size += 1;

  if(m_size >= m_capacity){
    m_capacity *= 2;    
  }

  std::unique_ptr<Dtype[]> temp_buffer = std::make_unique<Dtype[]>(m_capacity);
  temp_buffer[0] = value;
  std::copy(m_buffer.get() , m_buffer.get() + m_size-1 , temp_buffer.get()+1); 
  m_buffer = std::move(temp_buffer);
}


template <typename Dtype>
void DynamicArray<Dtype>::insert(int position , Dtype value){
  /*
  Case1 -> if the capacity <= size -> allocate new array with capacity  *= 2
  Case2 -> capacity is more than enough -> allocate new array with given capacity and std::copy
  */

  #ifdef DEBUG
  std::cout << "Current Capacity : " << m_capacity << "\n";
  std::cout << "Current Size : " << m_size << "\n";
  NEWLINE;
  #endif

  if(position > m_size || position < 0){
    std::cout << "Illegal position : " << position << "\n"; 
    NEWLINE;
  }

  else if(position == 0){
    pushFront(value);
  }

  else if(position == m_size-1){
    pushBack(value);
  }

  else{
    if(m_capacity <= m_size){
      
      m_capacity *= 2;
      m_size+= 1;

      #ifdef DEBUG
      std::cout << "Allocating new memory slab of size : " << m_capacity << "\n";
      NEWLINE;
      #endif

      std::unique_ptr<Dtype[]> temp_buffer = std::make_unique<Dtype[]>(m_capacity);
      
      std::copy(m_buffer.get() , m_buffer.get() + position-1 , temp_buffer.get());
      
      temp_buffer[position-1] = value;
      std::copy(m_buffer.get() + position-1 , m_buffer.get() + m_size , temp_buffer.get() + position);
      
      m_buffer = std::move(temp_buffer);

    }

    else{
      std::unique_ptr<Dtype[]> temp_buffer = std::make_unique<Dtype[]>(m_capacity);
      
      m_size+=1;
      
      std::copy(m_buffer.get() , m_buffer.get() + position-1 , temp_buffer.get());
      
      temp_buffer[position-1] = value;
      
      std::copy(m_buffer.get() + position-1 , m_buffer.get() + m_size , temp_buffer.get() + position);
      
      m_buffer = std::move(temp_buffer);
    }
  }

}

template <typename Dtype>
int32_t DynamicArray<Dtype>::getSize(){
  return m_size;
}

template <typename Dtype>
int32_t DynamicArray<Dtype>::getCapacity(){
  return m_capacity;
}

}