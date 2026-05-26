#pragma once
#include <iostream>
#include <stdexcept>
using std::cout;
using std::endl;

template<typename T>
class MyStack {
private:
    T* arr;
    int size;
    int capacity;

    void resize() {
        capacity *= 5;

        T* newArr = new T[capacity];

        for (int i = 0; i < size; i++) {
            newArr[i] = arr[i];
        }

        delete[] arr;
        arr = newArr;
    }

public:
    MyStack(int capacity = 20) {
        this->capacity = capacity;
        this->size = 0;
        arr = new T[capacity];
    }

    ~MyStack() {
        delete[] arr;
    }

    bool isEmpty() const {
        return size == 0;
    }

    T top() const {
        if (isEmpty()) {
            throw std::out_of_range("Стек порожній");
        }

        return arr[size - 1];
    }

    void push(const T& item) {
        if (size >= capacity) {
            resize();
        }

        arr[size] = item;
        size++;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Стек порожній" << endl;
            return;
        }

        size--;
    }

    void show() const {
        if (isEmpty()) {
            cout << "Стек порожній" << endl;
            return;
        }

        for (int i = size - 1; i >= 0; i--) {
            cout << arr[i] << endl;
        }
    }

    void clear() {
        size = 0;
    }
};