#ifndef TABLEENTRY_H
#define TABLEENTRY_H

#include <string>
#include <ostream>

template <typename V>
class TableEntry {
    public:
        std::string key;
        V value;

        // Entrada completa clave->valor
        TableEntry(std::string key, V value) : key(key), value(value) {}

        // Solo clave (para buscar o borrar por clave)
        TableEntry(std::string key) : key(key), value() {}

        // Entrada vacia
        TableEntry() : key(""), value() {}

        // Dos entradas son iguales si tienen la misma clave
        friend bool operator==(const TableEntry<V> &te1, const TableEntry<V> &te2) {
            return te1.key == te2.key;
        }

        friend bool operator!=(const TableEntry<V> &te1, const TableEntry<V> &te2) {
            return !(te1 == te2);
        }

        // Orden lexicografico por clave (necesario para el ABB)
        friend bool operator<(const TableEntry<V> &te1, const TableEntry<V> &te2) {
            return te1.key < te2.key;
        }

        friend bool operator>(const TableEntry<V> &te1, const TableEntry<V> &te2) {
            return te1.key > te2.key;
        }

        friend std::ostream& operator<<(std::ostream &out, const TableEntry<V> &te) {
            out << "('" << te.key << "' => " << te.value << ")";
            return out;
        }
};

#endif
