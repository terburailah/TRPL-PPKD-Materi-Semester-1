// Submateri: STL Containers (List, Stack, Queue, Deque)
#include <iostream>
#include <list>
#include <stack>
#include <queue>
#include <deque>
#include <string>
using namespace std;

int main() {
    // 1. List (Doubly Linked List)
    list<string> buah = { "Apel", "Jeruk", "Mangga" };
    buah.push_front("Anggur");
    buah.push_back("Pisang");
    cout << "List: ";
    for (const string& b : buah) cout << b << " ";
    cout << endl;

    // 2. Stack (LIFO - Last In First Out)
    stack<int> tumpukan;
    tumpukan.push(10);
    tumpukan.push(20);
    tumpukan.push(30);
    cout << "Stack top: " << tumpukan.top() << endl;
    tumpukan.pop();
    cout << "Stack top setelah pop: " << tumpukan.top() << endl;

    // 3. Queue (FIFO - First In First Out)
    queue<string> antrean;
    antrean.push("Mahasiswa 1");
    antrean.push("Mahasiswa 2");
    cout << "Queue front: " << antrean.front() << ", back: " << antrean.back() << endl;
    antrean.pop();
    cout << "Queue front setelah pop: " << antrean.front() << endl;

    // 4. Deque (Double-Ended Queue)
    deque<int> dq = { 20, 30 };
    dq.push_front(10);
    dq.push_back(40);
    cout << "Deque: ";
    for (int x : dq) cout << x << " ";
    cout << endl;

    return 0;
}
