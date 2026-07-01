#include <iostream>
#include <string>
#include <set>
#include <vector>
#include <algorithm>
#include <ranges>
#include <functional>
#include <memory>
#include <iomanip>
#include <cmath>
using namespace std;

struct Task {
    int id;
    string name;
    int priority;
    string desc;

    bool important() const { return priority > 10; }
};

class TaskManager {
    struct ByPriority {
        bool operator()(const Task& a, const Task& b) const {
            return a.priority < b.priority;
        }
    };

    multiset<Task, ByPriority> tree;  // Red-black BST (STL)
    int nextId = 1;

public:
    void add(string name, int priority, string desc = "") {
        if (priority < 0 || priority > 100) return;
        tree.insert({nextId++, move(name), priority, move(desc)});
    }

    void remove(int id) {
        for (auto it = tree.begin(); it != tree.end(); ++it)
            if (it->id == id) { tree.erase(it); return; }
    }

    auto filter(auto pred) const {
        return tree | views::filter(pred);
    }

    void show(auto pred, string_view label = "") const {
        if (!label.empty()) cout << "\n=== " << label << " ===" << endl;
        for (auto& t : filter(pred))
            cout << "  #" << t.id << " | " << t.name
                 << " | p:" << t.priority
                 << " | " << (t.important() ? "IMPORTANT" : "minor")
                 << " | " << t.desc << endl;
    }

    void showAll() const { show([](auto&) { return true; }, "ALL TASKS"); }
    void showImportant() const { show(&Task::important, "IMPORTANT (p>10)"); }
    void showMinor() const { show(not_fn(&Task::important), "MINOR (p<=10)"); }
    void showRange(int lo, int hi) const {
        show([lo, hi](auto& t) { return t.priority >= lo && t.priority <= hi; },
             "PRIORITY " + to_string(lo) + "-" + to_string(hi));
    }

    optional<reference_wrapper<const Task>> find(int id) const {
        for (auto& t : tree) if (t.id == id) return ref(t);
        return nullopt;
    }

    int size()  const { return tree.size(); }
    int height() const {
        if (tree.empty()) return 0;
        return (int)log2(tree.size()) + 1;  // Approx balanced tree height
    }
};

int main() {
    TaskManager tm;

    cout << "=== TASK PRIORITY SYSTEM ===" << endl;
    cout << "Base: 100 pts | Important: >10 | Tree: Red-black BST\n" << endl;

    tm.add("Fix login bug", 50, "Critical production issue");
    tm.add("Update docs", 3, "Add API examples");
    tm.add("Refactor auth", 25, "Extract middleware");
    tm.add("Cleanup logs", 1, "Rotate old log files");
    tm.add("Database migration", 40, "Move to PostgreSQL");
    tm.add("Add dark mode", 8, "CSS variables");
    tm.add("Security audit", 60, "Third-party review");
    tm.add("Update README", 2, "Add setup instructions");
    tm.add("Payment gateway", 45, "Stripe integration");
    tm.add("Fix typo", 1, "Homepage footer");

    tm.showAll();
    tm.showImportant();
    tm.showMinor();
    tm.showRange(20, 50);

    cout << "\n=== TREE STATS ===" << endl;
    cout << "  Tasks: " << tm.size() << " | Approx height: " << tm.height() << endl;

    if (auto t = tm.find(3)) {
        cout << "\n  Found #3: " << t->get().name << " (p:" << t->get().priority << ")" << endl;
    }

    cout << "\n  Deleting #5 (Database migration)..." << endl;
    tm.remove(5);
    tm.showAll();

    return 0;
}