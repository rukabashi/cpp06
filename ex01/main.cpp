#include "Serializer.hpp"
#include "Data.hpp"
#include <iostream>

int main() {
    Data myData;
    myData.id = 42;
    myData.name = "Gemini";
    myData.value = "Serialization Test";

    Data* originalPtr = &myData;
    
    // シリアライズ実行 [cite: 446]
    uintptr_t raw = Serializer::serialize(originalPtr);
    
    // デシリアライズ実行 [cite: 446]
    Data* deserializedPtr = Serializer::deserialize(raw);

    std::cout << "Original Pointer:     " << originalPtr << std::endl;
    std::cout << "Serialized Value:     " << "0x" << std::hex << raw << std::endl;
    std::cout << "Deserialized Pointer: " << deserializedPtr << std::endl;

    // 元のポインタと比較 [cite: 447]
    if (deserializedPtr == originalPtr) {
        std::cout << "\nSuccess: The pointers match!" << std::endl;
        std::cout << "Data check: ID=" << deserializedPtr->id 
                  << ", Name=" << deserializedPtr->name << std::endl;
    } else {
        std::cout << "\nError: The pointers do NOT match!" << std::endl;
    }

    return 0;
}