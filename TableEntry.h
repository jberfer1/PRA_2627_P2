#ifndef TABLEENTRY_H
#define TABLEENTRY_H

#include <string>
#include <ostream>

template <typename V>
class TableEntry {
public:
    std::string key;
    V value;

    // Constructores
    TableEntry(std::string key, V value) : key(key), value(value) {}
    TableEntry(std::string key) : key(key) {}
    TableEntry() : key("") {}

    // Sobrecarga de operadores (comparando solo por clave)
    friend bool operator==(const TableEntry<V> &te1, const TableEntry<V> &te2) {
        return te1.key == te2.key;
    }

    friend bool operator!=(const TableEntry<V> &te1, const TableEntry<V> &te2) {
        return te1.key != te2.key;
    }

    // Sobrecarga del operador <<
    friend std::ostream& operator<<(std::ostream &out, const TableEntry<V> &te) {
        out << "('" << te.key << "' => " << te.value << ")";
        return out;
    }
    friend bool operator<(const TableEntry<V> &te1, const TableEntry<V> &te2) {
    return te1.key < te2.key;
}

friend bool operator>(const TableEntry<V> &te1, const TableEntry<V> &te2) {
    return te1.key > te2.key;
}
};

#endif
