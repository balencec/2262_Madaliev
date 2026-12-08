class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return "(" + str(self.x) + ", " + str(self.y) + ")"


class Rectangle:
    def __init__(self, left_top, right_bottom):
        self.left_top = left_top
        self.right_bottom = right_bottom

    def __str__(self):
        return "Rectangle: " + str(self.left_top) + " - " + str(self.right_bottom)


def area(self):
    width = abs(self.right_bottom.x - self.left_top.x)
    height = abs(self.left_top.y - self.right_bottom.y)
    return width * height


Rectangle.area = area

r = Rectangle(Point(1, 5), Point(6, 2))
print(r)
print("Area:", r.area())
