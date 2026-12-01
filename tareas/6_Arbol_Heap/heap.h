/*
 * heap.h
 *
 *  Created on: 03/11/2026
 *      Author: Miranda Arroyo Velázquez
 */

#ifndef HEAP_H_
#define HEAP_H_

#include <string>
#include <sstream>
#include <iostream>

using namespace std;

template <class T>
class Heap {
private:
    T *data;
    unsigned int capacity;
    unsigned int count;

    unsigned int parent(unsigned int) const;
    unsigned int left(unsigned int) const;
    unsigned int right(unsigned int) const;

public:
    Heap(unsigned int);
    ~Heap();
    void push(T);
    void pop();
    T top() const;
    bool empty() const;
    unsigned int size() const;
    string toString() const;
};

template <class T>
Heap<T>::Heap(unsigned int size) {
    capacity = size;
    data = new T[capacity];
    count = 0;
}

template <class T>
Heap<T>::~Heap() {
    delete[] data;
    data = 0;
}

template <class T>
unsigned int Heap<T>::parent(unsigned int pos) const {
    return (pos - 1) / 2;
}

template <class T>
unsigned int Heap<T>::left(unsigned int pos) const {
    return (pos * 2) + 1;
}

template <class T>
unsigned int Heap<T>::right(unsigned int pos) const {
    return (pos * 2) + 2;
}

template <class T>
void Heap<T>::push(T val) {
    if (count < capacity) {
        data[count] = val;
        unsigned int pos = count;
        count++;

        while (pos > 0 && val < data[parent(pos)]) {
            T temp = data[parent(pos)];
            data[parent(pos)] = data[pos];
            data[pos] = temp;
            pos = parent(pos);
        }
    }
}

template <class T>
void Heap<T>::pop() {
    if (empty()) {
        return;
    }
    
    count--;
    data[0] = data[count];
    unsigned int pos = 0;

    while (left(pos) < count) {
        unsigned int minChild = left(pos);
        
        if (right(pos) < count && data[right(pos)] < data[left(pos)]) {
            minChild = right(pos);
        }
        
        if (data[pos] <= data[minChild]) {
            break; // Ya aui esta
        }
        
        T temp = data[pos];
        data[pos] = data[minChild];
        data[minChild] = temp;
        pos = minChild;
    }
}

template <class T>
T Heap<T>::top() const {
    return data[0];
}

template <class T>
bool Heap<T>::empty() const {
    return (count == 0);
}

template <class T>
unsigned int Heap<T>::size() const {
    return count;
}

template <class T>
string Heap<T>::toString() const {
    stringstream aux;
    aux << "[";
    for (unsigned int i = 0; i < count; i++) {
        if (i != 0) {
            aux << " ";
        } 
        aux << data[i];
    } 
    aux << "]";
    return aux.str();
}

#endif /* HEAP_H_ */