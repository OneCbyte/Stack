#include "Queue.h"

template <class T>
void Queue<T>::push(const T& value) {
	_data.push_back(value);
}

template <class T>
void Queue<T>::pop() {
	_data.pop_front();
}

template <class T>
T& Queue<T>::front() {
	return _data.front();
}

template <class T>
const T& Queue<T>::front() const {
	return _data.front();
}

template <class T>
T& Queue<T>::back() {
	return _data.back();
}

template <class T>
const T& Queue<T>::back() const {
	return _data.back();
}

template <class T>
size_t Queue<T>::size() const {
	return _data.size();
}

template <class T>
bool Queue<T>::empty() const {
	return _data.empty();
}

template <class T>
void Queue<T>::clear() {
	_data.clear();
}

// Явное инстанцирование шаблона для линковки в Visual Studio
template class Queue<int>;
template class Queue<double>;
template class Queue<char>;

