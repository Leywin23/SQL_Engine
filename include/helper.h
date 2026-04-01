#pragma once
#include <unordered_map>
#include <stdexcept>

template<typename K, typename V>
void throwIfKeyExists(const std::unordered_map<K, V>& umap, const K& key) {
    if (umap.count(key)) {
        throw std::runtime_error("Key already exists");
    }
}

template<typename K, typename V>
void throwIfKeyDoesNotExist(const std::unordered_map<K, V>& umap, const K& key) {
    if (!umap.count(key)) {
        throw std::runtime_error("Key does not exist");
    }
}