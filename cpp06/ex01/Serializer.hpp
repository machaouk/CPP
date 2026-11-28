#ifndef SERIALIZER_HPP
#define SERIALIZER_HPP


#include <iostream>
#include <string.h>
#include <stdint.h>

struct Data;

class   Serializer
{
        public:
                Serializer(void);
                Serializer(const Serializer& other);
                Serializer&   operator=(const Serializer& other);
                ~Serializer(void);
        public:
                static uintptr_t serialize(Data* ptr);
                static Data* deserialize(uintptr_t raw);
};


#endif