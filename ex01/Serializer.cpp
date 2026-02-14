#include "Serializer.hpp"

uintptr_t Serializer::serialize(Data* ptr) {
    // ポインタを uintptr_t に変換
    return reinterpret_cast<uintptr_t>(ptr);
}

Data* Serializer::deserialize(uintptr_t raw) {
    // uintptr_t を Data ポインタに変換
    return reinterpret_cast<Data*>(raw);
}