---

# 📦 clsMyQueue (C++ Template Queue)

A simple **generic queue implementation in C++** built on top of a custom **doubly linked list** (`clsDblLinkedList`).
This class provides classic queue operations like `push`, `pop`, `front`, `back`, along with extra helper methods for learning and experimentation.

---

## ✨ Features

* ✅ Template-based (works with any type `T`)
* ✅ Uses a doubly linked list internally
* ✅ Queue operations:

  * `push()` – insert at back
  * `pop()` – remove from front
  * `front()` – get first element
  * `back()` – get last element
  * `Size()` – number of elements
  * `IsEmpty()` – check if queue is empty
* ✅ Extra utilities:

  * `Print()`
  * `GetItem(index)`
  * `UpdateItem(index, value)`
  * `InsertAfter(index, value)`
  * `InsertAtFront(value)`
  * `InsertAtBack(value)`
  * `Reverse()`
  * `Clear()`

---

## 📁 Dependencies

This class depends on:

```
#include "clsDblLinkedList.h"
```

Make sure `clsDblLinkedList` provides methods like:

* `InsertAtBeginning`
* `InsertAtEnd`
* `DeleteFirstNode`
* `GetItem`
* `Size`
* `IsEmpty`
* `PrintList`
* `Clear`
* `Reverse`
* `UpdateItem`
* `InsertAfter`

---

## 🚀 Usage Example

```
#include <iostream>
#include "clsMyQueue.h"

int main() {
    clsMyQueue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    q.Print(); // Output: 10 20 30

    std::cout << "Front: " << q.front() << std::endl; // 10
    std::cout << "Back: " << q.back() << std::endl;   // 30
    std::cout << "Size: " << q.Size() << std::endl;   // 3

    q.pop(); // removes 10
    q.Print(); // Output: 20 30

    return 0;
}
```


## 🧠 Design Note

Although this class is called a *Queue*, it also exposes several list-like operations (such as `GetItem`, `InsertAfter`, `Reverse`, etc.).
So it’s more like a **Queue + List wrapper**, which is great for learning data structures and experimenting with APIs.

---

## 📌 Purpose

This project is intended for:

* Practicing C++ templates
* Understanding data structures (Queue, Linked List)
* Building reusable container classes
* Learning how STL-like containers work internally

---
