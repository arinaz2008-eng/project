#include <iostream>
#include <limits>

// ---------- Односвязный список ----------
struct Node {
    long long value;
    Node* next;
    Node(long long v) : value(v), next(nullptr) {}
};

class LinkedList {
public:
    LinkedList() : head_(nullptr), tail_(nullptr), size_(0) {}
    ~LinkedList() { clear(); }

    // Добавить в конец
    void push_back(long long v) {
        Node* n = new Node(v);
        if (!head_) { head_ = tail_ = n; }
        else { tail_->next = n; tail_ = n; }
        ++size_;
    }

    void clear() {
        Node* cur = head_;
        while (cur) { Node* nxt = cur->next; delete cur; cur = nxt; }
        head_ = tail_ = nullptr; size_ = 0;
    }

    Node* head() const { return head_; }
    int size() const { return size_; }

    // Проверка: есть ли трёхзначное число из одних нечётных цифр
    bool hasThreeDigitOddNumber() const {
        for (Node* cur = head_; cur; cur = cur->next)
            if (isThreeDigitAllOdd(cur->value)) return true;
        return false;
    }

    // Удалить все узлы, значение которых не содержит цифру 8
    void removeWithoutEight() {
        Node* prev = nullptr;
        Node* cur = head_;
        while (cur) {
            if (!containsEight(cur->value)) {
                Node* toDelete = cur;
                if (prev) prev->next = cur->next;
                else head_ = cur->next;
                if (cur == tail_) tail_ = prev;
                cur = cur->next;
                delete toDelete;
                --size_;
            } else {
                prev = cur;
                cur = cur->next;
            }
        }
    }

    // Продублировать каждое число (каждое встречается дважды подряд)
    void duplicateAll() {
        Node* cur = head_;
        while (cur) {
            Node* copy = new Node(cur->value);
            copy->next = cur->next;
            cur->next = copy;
            if (cur == tail_) tail_ = copy;
            cur = copy->next;
            ++size_;
        }
    }

    // Упорядочить по невозрастанию первой цифры (устойчивая сортировка вставками)
    void sortByFirstDigitDesc() {
        if (!head_ || !head_->next) return;
        Node* sorted = nullptr;
        Node* cur = head_;
        while (cur) {
            Node* nxt = cur->next;
            insertSortedByFirstDigit(sorted, cur);
            cur = nxt;
        }
        head_ = sorted;
        tail_ = sorted;
        while (tail_ && tail_->next) tail_ = tail_->next;
    }

    void print() const {
        for (Node* cur = head_; cur; cur = cur->next)
            std::cout << cur->value << ' ';
        std::cout << '\n';
    }

private:
    Node* head_;
    Node* tail_;
    int size_;

    static bool isThreeDigitAllOdd(long long n) {
        if (n < 100 || n > 999) return false;
        while (n > 0) {
            int d = int(n % 10);
            if (d % 2 == 0) return false;
            n /= 10;
        }
        return true;
    }

    static bool containsEight(long long n) {
        while (n > 0) {
            if (n % 10 == 8) return true;
            n /= 10;
        }
        return false;
    }

    static int firstDigit(long long n) {
        while (n >= 10) n /= 10;
        return int(n);
    }

    // Вставка в отсортированный список по невозрастанию первой цифры.
    // Устойчивость: при равенстве первой цифры сохраняется исходный порядок.
    static void insertSortedByFirstDigit(Node*& sorted, Node* node) {
        node->next = nullptr;
        if (!sorted || firstDigit(node->value) > firstDigit(sorted->value)) {
            node->next = sorted;
            sorted = node;
            return;
        }
        Node* p = sorted;
        while (p->next && firstDigit(p->next->value) >= firstDigit(node->value))
            p = p->next;
        node->next = p->next;
        p->next = node;
    }
};

// ---------- Ввод ----------
int main() {
    LinkedList list;
    std::cout << "enter:\n";
    long long x;
    while (std::cin >> x) {
        if (x <= 0) break;      // натуральные — положительные
        list.push_back(x);
    }
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    if (list.size() == 0) {
        std::cout << "Последовательность пуста.\n";
        return 0;
    }

    if (!list.hasThreeDigitOddNumber()) {
        list.sortByFirstDigitDesc();
    } else {
        list.removeWithoutEight();
        list.duplicateAll();
    }

    list.print();
    return 0;
}