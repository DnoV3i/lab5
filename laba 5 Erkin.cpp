#include <iostream>
#include <optional>
#include <vector>

class Queue {
private:
    std::vector<int> items_;

public:
    void enqueue(int value) {
        items_.push_back(value);
    }

    std::optional<int> dequeue() {
        if (items_.empty()) {
            return std::nullopt;
        }
        int front_value = items_.front();
        items_.erase(items_.begin()); // сдвиг оставшихся элементов: O(n)
        return front_value;
    }

    bool is_empty() const {
        return items_.empty();
    }

    void print() const {
        std::cout << "[";
        for (size_t i = 0; i < items_.size(); ++i) {
            std::cout << items_[i] << (i + 1 < items_.size() ? ", " : "");
        }
        std::cout << "]\n";
    }
};

int main() {
    Queue q;

    if (!q.dequeue().has_value()) {
        std::cout << "Dequeue из пустой: очередь пуста\n";
    }

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    std::cout << "После добавления: ";
    q.print();

    if (auto removed = q.dequeue()) {
        std::cout << "Удалён: " << *removed << ", осталось: ";
        q.print();
    }

    while (!q.is_empty()) {
        auto val = q.dequeue();
        std::cout << "Dequeue: " << *val << "\n";
    }

    std::cout << "После очистки: ";
    q.print();
    return 0;
}
