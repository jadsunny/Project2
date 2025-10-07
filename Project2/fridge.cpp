#include "fridge.h"
#include "elephant.h"
#include <iostream>

void Fridge::openDoor() {
	std::cout << "第一步：打开冰箱门" << std::endl;
}

void Fridge::putIn(Elephant* elephant) {
	std::cout << "第二步：把" << elephant->getName() << "装进冰箱" << std::endl;
}

void Fridge::closeDoor() {
	std::cout << "第三步：关闭冰箱门" << std::endl;
}