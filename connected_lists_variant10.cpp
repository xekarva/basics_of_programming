#include <iostream>
#include <string>

using namespace std;

// 1. Структура предметной области (Вариант 10: Учебный курс)
struct Course {
    string title;        // название
    string teacher;      // преподаватель
    int hours;           // кол-во часов
    bool gradedCredit;   // зачет с оценкой (true - да, false - нет)
};

// Структура узла односвязного списка
struct Node {
    Course data;         // полезные данные
    Node* next;          // указатель на следующий узел
};

// 2. Функция добавления элемента в начало списка
void pushFront(Node*& head, const Course& newCourse) {
    Node* newNode = new Node;
    newNode->data = newCourse;
    newNode->next = head;
    head = newNode;
}

//// Функция вывода всего списка на экран
//void printList(const Node* head) {
//    if (head == nullptr) {
//        cout << "Список курсов пуст." << endl;
//        return;
//    }
//
//    const Node* current = head;
//    int index = 1;
//
//    cout << "=== Список всех учебных курсов ===" << endl;
//    while (current != nullptr) {
//        cout << index << ". Курс: \"" << current->data.title << "\""
//             << " | Преподаватель: " << current->data.teacher
//             << " | Часов: " << current->data.hours
//             << " | Зачет с оценкой: " << (current->data.gradedCredit ? "Да" : "Нет") << endl;
//
//        current = current->next;
//        index++;
//    }
//    cout << "----------------------------------\n" << endl;
//}

// Индивидуальное задание: вывести курсы > 72 часов с зачетом с оценкой
void printLongGradedCourses(const Node* head) {
    cout << "=== Курсы длительностью более 72 часов с зачетом с оценкой ===" << endl;
    const Node* current = head;
    bool found = false;
    int index = 1;

    while (current != nullptr) {
        if (current->data.hours > 72 && current->data.gradedCredit) {
            cout << index << ". Курс: \"" << current->data.title << "\""
                 << " | Преподаватель: " << current->data.teacher
                 << " | Часов: " << current->data.hours << endl;
            found = true;
            index++;
        }
        current = current->next;
    }

    if (!found) {
        cout << "Подходящих курсов не найдено." << endl;
    }
    cout << "-------------------------------------------------------------\n" << endl;
}

// Функция полного удаления списка из памяти
void deleteList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;   // 1. Запоминаем текущий узел
        head = head->next;   // 2. Сдвигаем голову на следующий
        delete temp;         // 3. Освобождаем память старого узла
    }
}

int main() {
    setlocale(LC_ALL, "rus");

    Node* head = nullptr; // Изначально список пуст

    // 3. Заполнение списка тестовыми данными (5 элементов) через pushFront
    pushFront(head, {"Да хватит уже поди", "Пожалуйста П. Ж.", 84, true});
    pushFront(head, {"Как стать президентом", "Трубина В. А.", 90, false});
    pushFront(head, {"Физкультура", "Сухорукова Д. А.", 144, true});
    pushFront(head, {"Физическая химия", "Термишева А. М.", 72, false});
    pushFront(head, {"Правоведение", "Карманова Я. В.", 108, true});

//    // Вывод исходного списка
//    printList(head);

    // Выполнение индивидуального задания
    printLongGradedCourses(head);

    // Обязательная очистка динамической памяти
    deleteList(head);

    return 0;
}
