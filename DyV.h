#ifndef DYV_H
#define DYV_H

#include <vector>
#include <cstddef> // para size_t


// BÚSQUEDA BINARIA ASCENDENTE

template <typename T>
int BusquedaBinaria(const T& x, const std::vector<T>& v, int ini, int fin) {
    if (ini > fin) return -1; // caso base: no encontrado
    int medio = ini + (fin - ini) / 2;

    if (v[medio] == x)
        return medio;
    else if (v[medio] > x)
        return BusquedaBinaria(x, v, ini, medio - 1);
    else
        return BusquedaBinaria(x, v, medio + 1, fin);
}

// Versión simplificada q busca en todo el vector
template <typename T>
int BusquedaBinaria(const T& x, const std::vector<T>& v) {
    if (v.empty()) return -1;
    return BusquedaBinaria(x, v, 0, static_cast<int>(v.size()) - 1);
}


// BÚSQUEDA BINARIA DESCENDENTE

template <typename T>
int BusquedaBinaria_INV(const T& x, const std::vector<T>& v, int ini, int fin) {
    if (ini > fin) return -1;
    int medio = ini + (fin - ini) / 2;

    if (v[medio] == x)
        return medio;
    else if (v[medio] < x) // cambia el signo porque está ordenado de forma inversa
        return BusquedaBinaria_INV(x, v, ini, medio - 1);
    else
        return BusquedaBinaria_INV(x, v, medio + 1, fin);
}

template <typename T>
int BusquedaBinaria_INV(const T& x, const std::vector<T>& v) {
    if (v.empty()) return -1;
    return BusquedaBinaria_INV(x, v, 0, static_cast<int>(v.size()) - 1);
}

// QUICKSORT (Divide y vencerás)
template <typename T>
int Partition(std::vector<T>& v, int ini, int fin) {
    T x = v[fin]; // pivote: último elemento
    int i = ini;

    for (int j = ini; j < fin; ++j) {
        if (v[j] <= x) {
            std::swap(v[i], v[j]);
            ++i;
        }
    }
    std::swap(v[i], v[fin]);
    return i;
}

template <typename T>
void QuickSort(std::vector<T>& v, int ini, int fin) {
    if (ini < fin) {
        int pivot = Partition(v, ini, fin);
        QuickSort(v, ini, pivot - 1);
        QuickSort(v, pivot + 1, fin);
    }
}

//  (ordena todo el vector)
template <typename T>
void QuickSort(std::vector<T>& v) {
    if (!v.empty())
        QuickSort(v, 0, static_cast<int>(v.size()) - 1);
}


#endif 

