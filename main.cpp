#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Book {
    string title;
    string author;
    int    year;
    double price;
};

struct Node {
    Book   data;
    Node*  next;
};

void pushFront(Node*& head, const Book& b) {
    Node* node = new Node;
    node->data = b;
    node->next = head;
    head = node;
}

void printList(const Node* head) {
    if (head == nullptr) {
        cout << "Список пуст.\n";
        return;
    }
    cout << left << setw(30) << "Название"
         << setw(20) << "Автор"
         << setw(10) << "Год"
         << setw(10) << "Цена" << "\n";
    cout << string(70, '-') << "\n";

    for (const Node* p = head; p != nullptr; p = p->next) {
        cout << left << setw(30) << p->data.title
             << setw(20) << p->data.author
             << setw(10) << p->data.year
             << fixed << setprecision(2) << p->data.price << "\n";
    }
}

Node* findMostExpensive(Node* head) {
    if (head == nullptr) return nullptr;

    Node* best = head;
    for (Node* p = head->next; p != nullptr; p = p->next) {
        if (p->data.price > best->data.price) {
            best = p;
        }
    }
    return best;
}


void deleteList(Node*& head) {
    while (head != nullptr) {
        Node* tmp = head;
        head = head->next;
        delete tmp;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    Node* head = nullptr;

    pushFront(head, {"Мастер и Маргарита", "М. Булгаков", 1967, 550.0});
    pushFront(head, {"Преступление и наказание", "Ф. Достоевский", 1866, 420.5});
    pushFront(head, {"Война и мир", "Л. Толстой", 1869, 890.0});
    pushFront(head, {"Евгений Онегин", "А. Пушкин", 1833, 310.9});
    pushFront(head, {"Тихий Дон", "М. Шолохов", 1928, 760.0});

    cout << "Список книг:\n";
    printList(head);

    Node* mostExpensive = findMostExpensive(head);
    if (mostExpensive != nullptr) {
        cout << "\nСамая дорогая книга:\n";
        cout << "  \"" << mostExpensive->data.title
             << "\" — " << mostExpensive->data.author
             << ", " << mostExpensive->data.year << " г., "
             << fixed << setprecision(2)
             << mostExpensive->data.price << " руб.\n";
    }

    deleteList(head);
    head = nullptr;

    return 0;
}
