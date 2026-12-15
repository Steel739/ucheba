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
        cout << "Ñïèñîê ïóñò.\n";
        return;
    }
    cout << left << setw(30) << "Íàçâàíèå"
         << setw(20) << "Àâòîð"
         << setw(10) << "Ãîä"
         << setw(10) << "Öåíà" << "\n";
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

    pushFront(head, {"Ìàñòåð è Ìàðãàðèòà", "Ì. Áóëãàêîâ", 1967, 550.0});
    pushFront(head, {"Ïðåñòóïëåíèå è íàêàçàíèå", "Ô. Äîñòîåâñêèé", 1866, 420.5});
    pushFront(head, {"Âîéíà è ìèð", "Ë. Òîëñòîé", 1869, 890.0});
    pushFront(head, {"Åâãåíèé Îíåãèí", "À. Ïóøêèí", 1833, 310.9});
    pushFront(head, {"Òèõèé Äîí", "Ì. Øîëîõîâ", 1928, 760.0});

    cout << "Ñïèñîê êíèã:\n";
    printList(head);

    Node* mostExpensive = findMostExpensive(head);
    if (mostExpensive != nullptr) {
        cout << "\nÑàìàÿ äîðîãàÿ êíèãà:\n";
        cout << "  \"" << mostExpensive->data.title
             << "\" — " << mostExpensive->data.author
             << ", " << mostExpensive->data.year << " ã., "
             << fixed << setprecision(2)
             << mostExpensive->data.price << " ðóá.\n";
    }

    deleteList(head);
    head = nullptr;

    return 0;
}
