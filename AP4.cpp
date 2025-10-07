#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};


class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = nullptr;
    }


    void append(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }


    void prepend(int value) {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
    }


    void remove(int value) {
        if (head == nullptr) return;

        if (head->data == value) {
            Node* toDelete = head;
            head = head->next;
            delete toDelete;
            return;
        }

        Node* temp = head;
        while (temp->next != nullptr && temp->next->data != value) {
            temp = temp->next;
        }

        if (temp->next == nullptr) {
            cout << "Элемент не найден." << endl;
            return;
        }

        Node* toDelete = temp->next;
        temp->next = temp->next->next;
        delete toDelete;
    }


    bool search(int value) {
        Node* temp = head;
        while (temp != nullptr) {
            if (temp->data == value) {
                return true;
            }
            temp = temp->next;
        }
        return false;
    }


    void print() {
        Node* temp = head;
        if (!temp) {
            cout << "Список пуст." << endl;
            return;
        }

        cout << "Список: ";
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }


    ~LinkedList() {
        Node* temp = head;
        while (temp != nullptr) {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }
};


int main() {
    system("chcp 1251 > nul");

    LinkedList list;

    int choice, value;

    do {
        cout << "\n=== МЕНЮ СВЯЗНОГО СПИСКА ===" << endl;
        cout << "1. Добавить в конец" << endl;
        cout << "2. Добавить в начало" << endl;
        cout << "3. Удалить элемент" << endl;
        cout << "4. Найти элемент" << endl;
        cout << "5. Показать список" << endl;
        cout << "0. Выход" << endl;
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите значение: ";
            cin >> value;
            list.append(value);
            break;
        case 2:
            cout << "Введите значение: ";
            cin >> value;
            list.prepend(value);
            break;
        case 3:
            cout << "Введите значение для удаления: ";
            cin >> value;
            list.remove(value);
            break;
        case 4:
            cout << "Введите значение для поиска: ";
            cin >> value;
            if (list.search(value))
                cout << "Элемент найден." << endl;
            else
                cout << "Элемент не найден." << endl;
            break;
        case 5:
            list.print();
            break;
        case 0:
            cout << "Выход из программы..." << endl;
            break;
        default:
            cout << "Неверный выбор!" << endl;
        }

    } while (choice != 0);

    return 0;
}