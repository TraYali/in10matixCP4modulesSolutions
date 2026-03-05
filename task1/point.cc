module;

import<iostream>;

export module point;

export struct Point
{
private:
  int x, y;
public:
  Point(int x, int y)
  {
    this->x = x;
    this->y = y;
  }
  void show()
  {
    std::cout << "(" << x << ", " << y << ")\n";
  }
  void setX(int x)
  {
    this->x = x;
  }
  void setY(int y)
  {
    this->y = y;
  }
  int getX()
  {
    return x;
  }
  int getY()
  {
    return y;
  }
  void reflectOx()
  {
    x = -x;
  }
  void reflectOy()
  {
    y = -y;
  }
  void reflectOO()
  {
    x = -x;
    y = -y;
  }
};
