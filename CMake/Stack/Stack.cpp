#include "stack.h"
#include <stdexcept>

// Конструктор: список List инициализируется пустым автоматически
StaticStack::StaticStack() {}

// Добавление элемента на вершину (в голову списка за O(1))
void StaticStack::push(int value) {
    if (isFull()) {
        throw std::overflow_error("Ошибка: стек переполнен!");
    }
    data.push_front(value);
}

// Удаление верхнего элемента (из головы списка за O(1))
void StaticStack::pop() {
    if (isEmpty()) {
        throw std::underflow_error(
            "Ошибка: невозможно удалить элемент из пустого стека!");
    }
    data.pop_front();
}

// Получение ссылки на верхний элемент (с возможностью изменения)
int& StaticStack::top() {
    if (isEmpty()) {
        throw std::out_of_range("Ошибка: стек пуст, вершины нет!");
    }
    return data.front();
}

// Константный доступ к верхнему элементу (только для чтения)
const int& StaticStack::top() const {
    if (isEmpty()) {
        throw std::out_of_range("Ошибка: стек пуст, вершины нет!");
    }
    return data.front();
}

// Проверка на пустоту
bool StaticStack::isEmpty() const {
    return data.empty();
}

// Проверка на заполненность
bool StaticStack::isFull() const {
    return data.size() == CAPACITY;
}

// Текущее количество элементов
std::size_t StaticStack::size() const {
    return data.size();
}

// Максимальная вместимость стека
std::size_t StaticStack::capacity() const {
    return CAPACITY;
}

// Очистка стека
void StaticStack::clear() {
    data.clear();
}
