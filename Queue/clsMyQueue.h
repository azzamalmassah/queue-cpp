#pragma once
#include"clsDblLinkedList.h"
template<class T>
class clsMyQueue
{
protected:
	clsDblLinkedList <T> _MyList;
public:
	
	
		

		void push(T value) {
			_MyList.InsertAtEnd(value);
			return;
		}



		void Print() {
			_MyList.PrintList();
	
	};

		T Size() {
			return _MyList.Size();
		}

		T front() {
			return _MyList.GetItem(0);
		}
		T back() {
			
			return _MyList.GetItem(Size() - 1);
		}
		void pop() {
			_MyList.DeleteFirstNode();
		}
		bool IsEmpty() {
			return _MyList.IsEmpty();
		}
		T GetItem(int index) {
			return _MyList.GetItem(index);
		}
		void Reverse() {
			 _MyList.Reverse();
		}
		bool UpdateItem(int index, T value) {
			return _MyList.UpdateItem(index, value);
		}

		void InsertAfter(int index,T value) {
			 _MyList.InsertAfter(index, value);
		}
		void InsertAtFront(int value) {
			 _MyList.InsertAtBeginning(value);
		}
		void Clear() {
			return _MyList.Clear();
		}
		void InsertAtBack(T value) {
			 _MyList.InsertAtEnd(value);
		}
};

