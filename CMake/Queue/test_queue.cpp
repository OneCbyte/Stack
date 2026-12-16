#include <gtest/gtest.h>
#include <stdexcept>
#include "Queue.h"

// 1. Проверка создания пустой очереди
TEST(QueueTest, DefaultConstructorIsEmpty) {
	Queue<int> q;
	EXPECT_TRUE(q.empty());
	EXPECT_EQ(q.size(), 0);
}

// 2. Проверка принципа FIFO (первым пришел — первым ушел)
TEST(QueueTest, PushAndPopFifoOrder) {
	Queue<int> q;
	q.push(10);
	q.push(20);
	q.push(30);

	EXPECT_EQ(q.size(), 3);
	EXPECT_EQ(q.front(), 10);
	EXPECT_EQ(q.back(), 30);

	q.pop();
	EXPECT_EQ(q.front(), 20);
	EXPECT_EQ(q.size(), 2);

	q.pop();
	EXPECT_EQ(q.front(), 30);
	EXPECT_EQ(q.back(), 30);
	EXPECT_EQ(q.size(), 1);

	q.pop();
	EXPECT_TRUE(q.empty());
}

// 3. Проверка исключений на пустой очереди
TEST(QueueTest, ThrowsOnEmptyQueue) {
	Queue<int> q;
	EXPECT_THROW(q.front(), std::out_of_range);
	EXPECT_THROW(q.back(), std::out_of_range);
	EXPECT_THROW(q.pop(), std::out_of_range);
}

// 4. Проверка очистки и повторного заполнения
TEST(QueueTest, ClearAndReuse) {
	Queue<int> q;
	q.push(1);
	q.push(2);
	q.clear();

	EXPECT_TRUE(q.empty());
	EXPECT_EQ(q.size(), 0);

	q.push(42);
	EXPECT_EQ(q.front(), 42);
	EXPECT_EQ(q.back(), 42);
}

// 5. Проверка копирования очереди
TEST(QueueTest, CopyConstructorAndAssignment) {
	Queue<int> q1;
	q1.push(100);
	q1.push(200);

	Queue<int> q2(q1);
	q2.pop();
	EXPECT_EQ(q2.front(), 200);
	EXPECT_EQ(q1.front(), 100);  // Оригинал не затронут

	Queue<int> q3;
	q3 = q1;
	EXPECT_EQ(q3.size(), 2);
	EXPECT_EQ(q3.front(), 100);
}
