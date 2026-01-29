#include "Serializer.hpp"
#include "Data.hpp"

int main()
{
	Data d;
	d.number = 10;
	d.name = "Sem";

	uintptr_t raw = Serializer::serialize(&d);
	Data* ptr = Serializer::deserialize(raw);

        std::cout << "Original Data pointer: " << &d << std::endl;
	std::cout << "Deserialized Data pointer: " << ptr << std::endl;

	if (ptr == &d)
		std::cout << "Pointers are equal!" << std::endl;
	else
		std::cout << "Pointers differ!" << std::endl;


	std::cout << "Number: " << ptr->number << ", name: " << ptr->name << std::endl;

	return 0;
}