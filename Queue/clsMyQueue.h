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
			
		}



		void Print() {
			_MyList.PrintList();
	
	};

		int Size() {
			return _MyList.Size();
		}

		T front() {
			if (IsEmpty())return;
			return _MyList.GetItem(0);
		}
		T back() {
			if (IsEmpty())return;
			return _MyList.GetItem(Size() - 1);
		}
		void pop() {
			if (IsEmpty())return;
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
		void InsertAtFront(T value) {
			 _MyList.InsertAtBeginning(value);
		}
		void Clear() {
			 _MyList.Clear();
		}
		void InsertAtBack(T value) {
			 _MyList.InsertAtEnd(value);
		}
};

