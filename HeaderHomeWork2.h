#pragma once
#include <iostream>

// # 1

//class CustomException : public std::runtime_error
//{
//public:
//
//	explicit CustomException(const std::string& message)
//		: std::runtime_error(message) {}
//};
//
//struct DSNode
//{
//	int value;
//	DSNode* next;
//	DSNode* previous;
//
//	DSNode(int value) : value{ value }, next{ nullptr }, previous{ nullptr } {}
//
//};
//
//
//class DoubleSideList
//{
//private:
//	DSNode* m_head;
//	DSNode* m_tail;
//
//public:
//	DoubleSideList() : m_head(nullptr), m_tail(nullptr) {}
//
//	void add(int value, std::string side)
//	{
//		if (m_head == nullptr && m_tail == nullptr)
//		{
//			DSNode* newNode = new DSNode(value);
//			m_head = newNode;
//			m_tail = newNode;
//			return;
//		}
//		if (side == "head")
//		{
//			DSNode* newNode = new DSNode(value);
//			newNode->previous = m_head;
//			m_head->next = newNode;
//			m_head = newNode;
//			return;
//		}
//		if (side == "tail")
//		{
//			DSNode* newNode = new DSNode(value);
//			newNode->next = m_tail;
//			m_tail->previous = newNode;
//			m_tail = newNode;
//			return;
//		}
//	}
//
//	void remove(std::string side)
//	{
//		if (m_head == nullptr || m_tail == nullptr)
//		{
//			throw CustomException("Line is Empty");
//		}
//		if (side == "head")
//		{
//			DSNode* temp = m_head;
//			m_head = m_head->previous;
//			delete temp;
//		}
//		if (side == "tail")
//		{
//			DSNode* temp = m_tail;
//			m_tail = m_tail->next;
//			delete temp;
//		}
//	}
//
//	DSNode* find(int value, std::string startPoint)
//	{
//		if (m_head == nullptr || m_tail == nullptr)
//		{
//			throw CustomException("Line is Empty");
//		}
//		if (startPoint == "head")
//		{
//			DSNode* current = m_head;
//			while (current != nullptr)
//			{
//				if (current->value == value)
//				{
//					return current;
//				}
//
//				current = current->previous;
//			}
//			return nullptr;
//		}
//		if (startPoint == "tail")
//		{
//			DSNode* current = m_tail;
//			while (current != nullptr)
//			{
//				if (current->value == value)
//				{
//					return current;
//				}
//
//				current = current->next;
//			}
//			return nullptr;
//		}
//	}
//
//	void addAfter(int value, int after)
//	{
//		DSNode* afterNode = find(after, "head");
//		if (afterNode == nullptr)
//		{
//			add(value, "head");
//			return;
//		}
//		DSNode* node = new DSNode(value);
//
//		DSNode* next = afterNode->next;
//		afterNode->next = node;
//		node->next = next;
//		node->previous = afterNode;
//		next->previous = node;
//
//	}
//
//	void addBefore(int value, int before)
//	{
//		DSNode* beforeNode = find(before, "tail");
//		if (beforeNode == nullptr)
//		{
//			add(value, "tail");
//			return;
//		}
//		DSNode* node = new DSNode(value);
//
//		DSNode* previous = beforeNode->previous;
//		beforeNode->previous = node;
//		node->previous = previous;
//		node->next = beforeNode;
//		previous->next = node;
//	}
//
//	void removeAfter(int after)
//	{
//		if (m_head == nullptr || m_tail == nullptr)
//		{
//			throw CustomException("Line is Empty");
//		}
//		DSNode* afterNode = find(after, "head");
//		if (afterNode == nullptr)
//		{
//			return;
//		}
//
//		DSNode* temp = afterNode->next;
//		afterNode->next = afterNode->next->next;
//		afterNode->next->previous = afterNode;
//		delete temp;
//	}
//
//	void removeBefore(int before)
//	{
//		if (m_head == nullptr || m_tail == nullptr)
//		{
//			throw CustomException("Line is Empty");
//		}
//		DSNode* beforeNode = find(before, "tail");
//		if (beforeNode == nullptr)
//		{
//			return;
//		}
//
//		DSNode* temp = beforeNode->previous;
//		beforeNode->previous = beforeNode->previous->previous;
//		beforeNode->previous->next = beforeNode;
//		delete temp;
//	}
//
//	void clear()
//	{
//		if (m_head == nullptr || m_tail == nullptr)
//		{
//			throw CustomException("Line is Empty");
//		}
//		while (m_head != nullptr) remove("head");
//	}
//
//	void doForEach(void(*funcPtr)(DSNode* node))
//	{
//		if (m_head == nullptr || m_tail == nullptr)
//		{
//			throw CustomException("Line is Empty");
//		}
//		DSNode* current = m_tail;
//		while (current != nullptr)
//		{
//			funcPtr(current);
//			current = current->next;
//		}
//	}
//
//	friend std::ostream& operator<<(std::ostream& os, const DoubleSideList& list)
//	{
//		DSNode* current = list.m_head;
//		while (current != nullptr)
//		{
//			os << current->value << ' ';
//			current = current->next;
//		}
//		return os;
//	}
//
//	DoubleSideList* clone(DoubleSideList* List)
//	{
//		DoubleSideList* newList = new DoubleSideList();
//
//		DSNode* addedList1 = List->m_tail;
//		while (addedList1 != nullptr)
//		{
//			newList->add(addedList1->value, "head");
//			addedList1 = addedList1->next;
//		}
//
//		return newList;
//	};
//
//	DoubleSideList* operator+(DoubleSideList* List)
//	{
//		DoubleSideList* newList = new DoubleSideList();
//
//		DSNode* addedList1 = this->m_tail;
//		while (addedList1 != nullptr)
//		{
//			newList->add(addedList1->value, "head");
//			addedList1 = addedList1->next;
//		}
//
//		DSNode* addedList2 = List->m_tail;
//		while (addedList2 != nullptr)
//		{
//			newList->add(addedList2->value, "head");
//			addedList2 = addedList2->next;
//		}
//
//		return newList;
//	}
//
//	DoubleSideList* operator*(DoubleSideList* list)
//	{
//		DoubleSideList* newList = new DoubleSideList();
//
//		DSNode* addedList1 = this->m_tail;
//		while (addedList1 != nullptr)
//		{
//			if (list->find(addedList1->value, "tail"))
//			{
//				newList->add(addedList1->value, "head");
//			}
//			addedList1 = addedList1->next;
//		}
//
//		DSNode* addedList2 = list->m_tail;
//		while (addedList2 != nullptr)
//		{
//			if (this->find(addedList2->value, "tail"))
//			{
//				newList->add(addedList2->value, "head");
//			}
//			addedList2 = addedList2->next;
//		}
//
//		return newList;
//	}
//};

// # 2

class DivisionByZero : public std::runtime_error
{
public:
	DivisionByZero() : std::runtime_error("Division by zero error") {};
	int getErrorNumber() const { return 609; }
};

class OutOfBoundsOfArray : public std::runtime_error
{
public:
	OutOfBoundsOfArray() : std::runtime_error("Out of bounds of an array") {};
	int getErrorNumber() const { return 307; }
};

class FileOpeningFailure : public std::runtime_error
{
public:
	FileOpeningFailure() : std::runtime_error("File failed to open") {};
	int getErrorNumber() const { return 708; }
};