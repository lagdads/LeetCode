// 声明头文件，只保留接口，不写具体实现
#pragma once

#include <string>

namespace Test {

class Fruit {
  std::string name = "Fruit";

public:
  Fruit();

  virtual void printname();

  virtual ~Fruit();
};

class Apple : public Fruit {
  std::string name = "Apple";

public:
  Apple();

  void printname() override;

  ~Apple() override;
};

} // namespace Test
