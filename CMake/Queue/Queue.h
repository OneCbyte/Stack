#include <cstddef>
#include "List.h"

template <class T>
class Queue {
private:
	List<T> _data;

public:
	Queue() = default;

	void push(const T& value);
	void pop();

	T& front();
	const T& front() const;
	T& back();
	const T& back() const;

	size_t size() const;
	bool empty() const;
	void clear();
};

